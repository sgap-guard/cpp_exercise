#include <bits/stdc++.h>
using namespace std;

int n, m, ans; // n=行数，m=列数，ans=最终获救士兵总数（全局默认 0）
vector<string> g; // 地图本体：'1'=敌方墙，'0'=我方士兵，'.'=空地
vector<vector<char>> vis; // 访问标记：1=该格已被洪水淹过（用 char 避免 vector<bool> 位压缩坑）
int dr[4] = {-1, 1, 0, 0}, dc[4] = {0, 0, -1, 1}; // 四方向偏移：上、下、左、右

signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> m; // 读入地图尺寸
    g.resize(n); // 先造出 n 个空字符串占位，否则无法按下标赋值
    for (int i = 0; i < n; i++) cin >> g[i]; // 逐行读入地图
    vis.assign(n, vector<char>(m, 0)); // 重建 vis 为 n×m 全 0 矩阵（assign 会先清空再填充）
    for (int r = 0; r < n; r++) // 扫描每一行，寻找洪水种子点
    {
        for (int c = 0; c < m; c++) // 扫描每一列
        {
            if (g[r][c] != '0' || vis[r][c]) continue; // 只从"未访问的我方士兵"起洪，已访问说明属于旧连通块
            vector<int> q; // 用 vector 模拟 BFS 队列，存一维编码 r*m+c
            q.push_back(r * m + c); // 种子点入队
            vis[r][c] = 1; // 入队前立刻标记，防止重复入队导致 TLE
            int cnt = 0; // 本连通块内的我方士兵数量
            bool out = false; // 本块能否突围（是否有格子贴着地图外）
            for (size_t h = 0; h < q.size(); h++) // 游标 h 模拟出队，避免 erase 开销
            {
                int x = q[h] / m, y = q[h] % m; // 一维编码还原为行列坐标
                if (g[x][y] == '0') cnt++; // 当前格子站着我方士兵，计入本块人数
                for (int d = 0; d < 4; d++) // 向四个方向扩展
                {
                    int nx = x + dr[d], ny = y + dc[d]; // 邻居坐标
                    if (nx < 0 || nx >= n || ny < 0 || ny >= m) // 越界判断必须在访问数组之前
                    {
                        out = true; // 越界 = 走出地图 = 突围成功
                        continue; // 越界无法继续扩展，看下一个方向
                    }
                    if (g[nx][ny] != '1' && !vis[nx][ny]) // 不是敌方墙 且 没淹过，才能通行
                    {
                        vis[nx][ny] = 1; // 先标记再入队，保证每格最多入队一次
                        q.push_back(nx * m + ny); // 邻居入队，洪水继续蔓延
                    }
                }
            }
            if (out) ans += cnt; // 延迟决策：整块淹完才判定，能触边则全部获救
        }
    }
    cout << ans << endl;
    return 0;
}