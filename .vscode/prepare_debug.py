#!/usr/bin/env python3
"""VS Code preLaunchTask helper for this repository.

Why this exists
---------------
MinGW GDB on Windows cannot open an executable whose *path* contains Chinese
characters ("undocumented errno -1" / crashes on -break-insert).  CMakeLists.txt
therefore builds every problem into bin/<pinyin-name>.exe (ASCII only), and
bin/problem-index.txt maps every target back to its .cpp file.

VS Code's launch.json cannot compute that mapping by itself, so this script:

  1. maps ${file} (the active .cpp) to its CMake target via problem-index.txt,
  2. incrementally builds just that target with Ninja,
  3. copies the exe to build/debug.exe -- a fixed ASCII path that launch.json
     can point at.

Only the standard library is used; the CMake/Ninja paths are read from
cmake-build-debug/CMakeCache.txt, so they follow CLion's toolchain.
"""

import os
import pathlib
import shutil
import subprocess
import sys

try:
    sys.stdout.reconfigure(encoding="utf-8", errors="replace")
    sys.stderr.reconfigure(encoding="utf-8", errors="replace")
except AttributeError:
    pass

ROOT = pathlib.Path(__file__).resolve().parent.parent
BUILD_DIR = ROOT / "cmake-build-debug"
INDEX = ROOT / "bin" / "problem-index.txt"
ASCII_EXE = ROOT / "build" / "debug.exe"


def fail(msg):
    print("[prepare_debug] ERROR: " + msg, file=sys.stderr)
    sys.exit(1)


def norm(path):
    return os.path.normcase(os.path.normpath(str(path))).replace("\\", "/")


def read_index():
    result = {}
    if not INDEX.is_file():
        return result
    for line in INDEX.read_text(encoding="utf-8").splitlines():
        if not line.strip() or line.lstrip().startswith("#"):
            continue
        parts = line.split("\t")
        if len(parts) >= 2 and parts[0].strip():
            result[norm(parts[1].strip())] = parts[0].strip()
    return result


def cache_value(key):
    cache = BUILD_DIR / "CMakeCache.txt"
    if not cache.is_file():
        return None
    for line in cache.read_text(encoding="utf-8", errors="replace").splitlines():
        if line.startswith(key + ":"):
            return line.split("=", 1)[1].strip()
    return None


def run(cmd):
    print("[prepare_debug] $ " + " ".join('"%s"' % c if " " in c else c for c in cmd))
    return subprocess.run(cmd, cwd=str(ROOT)).returncode


def main():
    if len(sys.argv) < 2:
        fail("usage: prepare_debug.py <active .cpp file>")
    src = pathlib.Path(sys.argv[1]).resolve()
    if src.suffix.lower() != ".cpp":
        fail("active file is not a .cpp: %s" % src)
    try:
        rel = src.relative_to(ROOT)
    except ValueError:
        fail("file is outside the workspace: %s" % src)
    if not src.is_file():
        fail("file does not exist: %s" % src)

    key = norm(rel)
    index = read_index()
    target = index.get(key)

    cmake = cache_value("CMAKE_COMMAND") or shutil.which("cmake")
    ninja = cache_value("CMAKE_MAKE_PROGRAM") or shutil.which("ninja")

    # A newly created .cpp is not in the index yet: re-run CMake so that the
    # CONFIGURE_DEPENDS glob (and the Pinyin name) pick it up.
    if target is None:
        if not cmake or not ninja:
            fail("new source file, but cmake/ninja were not found to refresh the project")
        if run([cmake, "-S", str(ROOT), "-B", str(BUILD_DIR),
                "-DCMAKE_BUILD_TYPE=Debug", "-G", "Ninja",
                "-DCMAKE_MAKE_PROGRAM=" + ninja]) != 0:
            fail("CMake configure failed")
        target = read_index().get(key)
    if target is None:
        fail("no CMake target for %s (check bin/problem-index.txt; "
             "build/ and hidden IDE folders are excluded)" % rel)

    if not (BUILD_DIR / "build.ninja").is_file():
        if not cmake or not ninja:
            fail("cmake-build-debug is not configured and cmake/ninja were not found")
        if run([cmake, "-S", str(ROOT), "-B", str(BUILD_DIR),
                "-DCMAKE_BUILD_TYPE=Debug", "-G", "Ninja",
                "-DCMAKE_MAKE_PROGRAM=" + ninja]) != 0:
            fail("CMake configure failed")

    if ninja:
        rc = run([ninja, "-C", str(BUILD_DIR), target])
    else:
        rc = run([cmake, "--build", str(BUILD_DIR), "--target", target])
    if rc != 0:
        fail("build failed for target %s" % target)

    exe = ROOT / "bin" / (target + ".exe")
    if not exe.is_file():
        fail("expected exe not found: %s" % exe)
    ASCII_EXE.parent.mkdir(parents=True, exist_ok=True)
    try:
        shutil.copy2(exe, ASCII_EXE)
    except OSError as e:
        fail("cannot copy %s -> %s (%s); close a previous debug session and retry"
             % (exe, ASCII_EXE, e))
    print("[prepare_debug] OK: %s  ->  %s.exe  ->  %s" % (rel, target, ASCII_EXE))


if __name__ == "__main__":
    main()
