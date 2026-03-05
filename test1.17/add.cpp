#define _CRT_SECURE_NO_WARNINGS 1
#include<vector>
#include<iostream>
using namespace std;
typedef long long ll;
const int N = 15;
ll n;
ll r[N], m[N];
ll M = 1;
ll qmul(ll a, ll b)
{
	ll ret = 0;
	while (b)
	{
		if (b & 1)ret = (ret + a) % M;
		b >>= 1;
		a = (a + a) % M;
	}
	return ret;
}
void exgcd(ll a, ll b, ll& x, ll& y)
{
	if (b == 0)
	{
		x = 1, y = 0;
		return;
	}
	ll x1, y1;
	exgcd(b, a % b, x1, y1);
	x = y1, y = x1 - a / b * y1;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n;
	for (int i = 1; i <= n; i++)cin >> r[i];
	for (int i = 1; i <= n; i++)
	{
		cin >> m[i];
		M *= m[i];
	}
	ll ret = 0;
	for (int i = 1; i <= n; i++)
	{
		ll c = M / m[i];
		ll x, y;
		exgcd(c, m[i], x, y);
		x = (x % m[i] + m[i]) % m[i];
		ret = ((ret + qmul(qmul(r[i], c), x)) % M + M) % M;
	}
	cout << ret << '\n';
	return 0;
}