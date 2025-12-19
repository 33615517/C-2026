#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
using namespace std;
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int n;
    cin >> n;
    vector<int> a(n);
    for (int i = 0; i < n; ++i)
    {
        cin >> a[i];
    }

    int max = 0;
    int best = 0;
    vector<long long> pre(n + 1, 0);
    
    for (int i = 1; i <= n; ++i)
    {
        pre[i] = pre[i - 1] + a[i - 1];
    }
    int cnt = 0;
    for (int i = 1; i <= n; ++i)
    {
        if (pre[i] > 0) cnt++;
    }
    if (cnt > max)
    {
        max = cnt;
        best = 0;
    }

    for (int r = 1; r < n; ++r)
    {
        vector<long long> cur(n + 1, 0);
        int cnt = 0;
        for (int i = 1; i < n; ++i)
        {
            cur[i] = pre[i + 1] - a[r - 1];
            if (cur[i] > 0) cnt++;
        }
        cur[n] = pre[n];
        if (cur[n] > 0) cnt++;
        
        if (cnt > max)
        {
            max = cnt;
            best = r;
        }
        else if (cnt == max && r < best)
        {
            best = r;
        }
        pre = cur;
    }

    cout << best << " " << max << endl;
    return 0;
}