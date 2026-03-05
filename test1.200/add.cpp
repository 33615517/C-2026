#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
typedef long long ll;
const int N = 1e6 + 10, MOD = 1e9 + 7;
ll n, m, k;
int cnt[N];
ll fac[N], inv[N];
ll f[N];
ll qpow(ll a, ll b, ll p)
{
	ll ret = 1;
	while (b)
	{
		if(b&1)ret = ret * a % p;
		a = a * a % p;
		b >>= 1;
	}
	return ret;
}
void init()
{
	fac[0] = 1;
	for (int i = 1; i <= n; i++)fac[i] = i * fac[i - 1] % MOD;
	inv[n] = qpow(fac[n], MOD - 2, MOD);
	for (int i = n - 1; i >= 0; i--)inv[i] = (i + 1) * inv[i + 1] % MOD;

}
ll C(ll n, ll m)
{
	if (n < m)return 0;
	return fac[n] * inv[n - m] % MOD * inv[m] % MOD;
}
int main()
{
	cin >> n >> m >> k;
	for (int i = 1; i <= n; i++)
	{
		int x; cin >> x;
		cnt[x]++;

	}
	init();
	for (int i = m; i >= 1; i--)
	{
		ll x = 0, y = 0;
		for (int j = i; j <= m; j+=i)
		{
			x += cnt[j];
			y += f[j];
		}
		f[i] = ((C(x, k) - y) % MOD+MOD) % MOD;
	}
	for (int i = 1; i <= m; i++)cout << f[i] << " ";
	return 0;
}