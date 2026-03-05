#define _CRT_SECURE_NO_WARNINGS 1
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int MOD = 998244353;
const int N = 2e5 + 10;
void solve()
{
    int n;
    cin >> n;
    vector<int> a(n + 1);
    int lst = 0;
    vector<int> pre(n + 1);
    for (int i = 1; i <= n; i++)
    {
        cin >> a[i];
        pre[i] = lst;
        if (a[i] > 0)
        {
            lst = i;
        }
    }
    vector<int> dp(n + 2);
    vector<int> s(n + 2);
    dp[1] = 1;
    s[1] = 1;
    for (int i = 1; i <= n; i++) 
    {
        int j = i;
        int val = 0;
        while (j > 0 && (val & a[j]) == 0)
        {
            val |= a[j];
            j = pre[j];
        }
        dp[i + 1] = (s[i] - s[j] + MOD) % MOD;
        s[i + 1] = (s[i] + dp[i + 1]) % MOD;
    }
    cout << dp[n + 1] << endl;
}
int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int t; cin >> t;
    while (t--)
    {
        solve();
    }
    return 0;
}