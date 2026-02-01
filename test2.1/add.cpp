#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <algorithm>
#include <cstring>
#include <map>
using namespace std;
typedef long long ll;
const int MOD = 1e9 + 7, N = 2e5 + 10;
ll f[N], g[N];
ll n;
ll qpow(ll a, ll b)
{
    ll ret = 1;
    while (b)
    {
        if (b & 1)ret = ret * a % MOD;
        a = a * a % MOD;
        b >>= 1;
    }
    return ret;
}
void init()
{
    f[0] = 1;
    for (int i = 1; i <= n; i++)
    {
        f[i] = f[i - 1] * i % MOD;
    }
    g[n] = qpow(f[n], MOD - 2);
    for (int i = n - 1; i >= 0; i--)
    {
        g[i] = (i + 1) * g[i + 1] % MOD;
    }
}
ll C(int n, int m)
{
    if (n < m)return 0;
    return f[n] * g[n - m] % MOD * g[m] % MOD;
}
int main()
{
    cin >> n;
    init();
    ll num = qpow(2, n - 1) % MOD;
    for (int i = 1; i <= n; i++)
    {
        cout << C(n, i) * num % MOD << " ";
    }

    return 0;
}