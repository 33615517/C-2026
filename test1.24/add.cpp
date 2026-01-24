#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
using namespace std;
int n, k;
long long m; // m = n + k，避免溢出
vector<int> a;
bool found = false; // 标记是否找到合法的f

// 计算：从cur出发，按f跳step步的结果（处理大step，找环优化）
int jump(int cur, long long step, const vector<int>& f) 
{
    vector<int> path;        // 记录迭代路径
    vector<int> pos(n + 1, -1);// 记录每个节点在path中的位置
    int idx = 0;

    // 找环：直到遇到重复节点
    while (pos[cur] == -1)
    {
        pos[cur] = idx++;
        path.push_back(cur);
        cur = f[cur];
    }

    // 拆分路径：线性部分（到环起点） + 环部分
    int cycle_start = pos[cur]; // 环的起点在path中的索引
    int cycle_len = idx - cycle_start; // 环的长度

    // 计算step步后的位置
    if (step < cycle_start) {
        return path[step]; // 还在非线性部分
    }
    step -= cycle_start;
    step %= cycle_len;    // 环内循环
    return path[cycle_start + step];
}

// 暴力枚举所有可能的f（递归枚举每个点的出边）
void dfs(int pos, vector<int>& f) 
{
    if (found)
        return; // 剪枝：找到答案直接返回
    if (pos > n) 
    {     // 枚举完所有点的出边，验证是否合法
        bool ok = true;
        for (int i = 1; i <= n; ++i) 
        {
            if (jump(i, m, f) != a[i]) 
            {
                ok = false;
                break;
            }
        }
        if (ok) found = true;
        return;
    }
    // 枚举当前点pos的出边（1~n）
    for (int to = 1; to <= n; ++to) 
    {

        f[pos] = to;
        dfs(pos + 1, f);
        if (found) return; // 剪枝
    }
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr); 
    int T;
    cin >> T;
    while (T--) 
    {
        cin >> n >> k;
        m = 1LL * n + k;
        a.resize(n + 1);
        for (int i = 1; i <= n; ++i) cin >> a[i];

        found = false;
        // 只处理n≤6（子任务1，15分），其他直接输出No
        if (n <= 6)
        {
            vector<int> f(n + 1); // f[i]表示点i的出边
            dfs(1, f);
        }

        // 输出结果：找到合法f则Yes，否则No
        cout << (found ? "Yes" : "No") << '\n';
    }
    return 0;
}