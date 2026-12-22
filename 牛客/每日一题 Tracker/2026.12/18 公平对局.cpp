#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int n; cin >> n;
    vector<string> grid(n); // 创建长度为 n 的字符串数组，存储棋盘每一行
    for (int i = 0; i < n; ++i) // 逐行读入棋盘
    {
        cin >> grid[i]; // 读入第 i 行的字符串
    }
    int total = n * n; // 计算棋盘总格子数，用于一维数组的大小
    vector<char> vis(total, 0); // 访问标记数组，0 表示未访问，1 表示已访问（用 char 省内存）
    vector<int> gain(total, 0); // 收益数组，gain[pos] 表示在位置 pos 落子能吃掉的白子总数
    vector<int> q; // 用 vector 模拟 BFS 队列，比 std::queue 更快
    q.reserve(total); // 预分配队列空间，避免 push_back 时频繁扩容
    const int dr[4] = {-1, 1, 0, 0}; // 行方向偏移：上、下、左、右
    const int dc[4] = {0, 0, -1, 1}; // 列方向偏移：与 dr 一一对应
    int ans = 0; // 最终答案：全局最大吃子数
    for (int r = 0; r < n; ++r) // 枚举棋盘每一行
    {
        for (int c = 0; c < n; ++c) // 枚举棋盘每一列
        {
            int start = r * n + c; // 将二维坐标 (r, c) 转换为一维索引 start
            if (grid[r][c] != '*' || vis[start]) continue; // 如果不是白子，或者已经被访问过，跳过
            q.clear(); // 清空队列，准备开始新的 BFS
            q.push_back(start); // 种子格子入队
            vis[start] = 1; // 标记种子格子已访问
            int lib_id = -1; // 记录本白块找到的"第一个气"的一维坐标
            int lib_cnt = 0; // 记录本白块的气数（只关心是 0、1 还是 ≥2）
            for (size_t head = 0; head < q.size(); ++head) // BFS 主循环，用 head 指针模拟队列出队
            {
                int cur = q[head]; // 取出队首元素（一维坐标）
                int cr = cur / n; // 一维坐标还原为行号
                int cc = cur % n; // 一维坐标还原为列号
                for (int d = 0; d < 4; ++d) // 向四个方向扩展
                {
                    int nr = cr + dr[d]; // 邻居行号
                    int nc = cc + dc[d]; // 邻居列号
                    if (nr < 0 || nr >= n || nc < 0 || nc >= n) continue; // 越界检查，越界则跳过
                    char ch = grid[nr][nc]; // 获取邻居格子的字符
                    int nid = nr * n + nc; // 邻居的二维坐标转为一维索引
                    if (ch == '*') // 如果邻居是白子
                    {
                        if (!vis[nid]) // 如果该白子还没被访问过
                        {
                            vis[nid] = 1; // 标记为已访问
                            q.push_back(nid); // 入队等待扩展
                        }
                    }
                    else if (ch == '.') // 如果邻居是空点（气）
                    {
                        if (lib_cnt == 0) // 如果这是本块找到的第一个气
                        {
                            lib_id = nid; // 记录这个气的坐标
                            lib_cnt = 1; // 气数变为 1
                        }
                        else if (lib_cnt == 1 && nid != lib_id) // 如果已经有一个气，且当前气不是同一个气
                        {
                            lib_cnt = 2; // 说明有两口或更多气，直接设为 2（去重核心）
                        }
                    }
                }
            }
            if (lib_cnt == 1) // 如果整个连通块只有一口气（即被叫吃状态）
            {
                gain[lib_id] += static_cast<int>(q.size()); // 在 lib_id 这个位置落子，能吃掉 q.size() 个白子
                if (gain[lib_id] > ans) ans = gain[lib_id]; // 更新全局最大吃子数
            }
        }
    }
    cout << ans << endl;
    return 0;
}