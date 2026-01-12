#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <queue>

using namespace std;
typedef long long ll;
#define ALL(a) a.begin(),a.end() 
const ll N = 2e5 + 7, M = 1e17;
vector<int> n1[N];
int cl[N];
int main() {
    ios::sync_with_stdio(0), cin.tie(0), cout.tie(0);
    int n; cin >> n;
    for (int i = 0; i < n; ++i)
    {
        int u, v; cin >> u >> v;
        n1[u].push_back(v), n1[v].push_back(u);
    }
    queue<int> q;
    q.push(1);
    while (q.size())
    {
        int u = q.front(); q.pop();
        int ct = 0;
        for (int v : n1[u]) 
            ct |= cl[v];
        int c1 = 1;
        for (; 1 << (c1 - 1) & ct; ++c1);
        cl[u] = 1 << c1 - 1;
        for (int v : n1[u]) if (!cl[v]) q.push(v);
    }
    for (int i = 1; i <= n; ++i) {
        cout << ((cl[i] <= 2) ? cl[i] : 3) << ' ';
    }
    return 0;
}