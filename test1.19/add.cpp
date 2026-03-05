#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <set>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
int n, p;
ll m[N], r[N], a[N];
ll s[N];
ll limit;
void init()
{
	limit = 0;
	cin >> n >> p;
	for (int i = 1; i <= n; i++)cin >> r[i];
	for (int i = 1; i <= n; i++)cin >> m[i];
	for (int i = 1; i <= n; i++)cin >> s[i];
	multiset<ll>mp;
	for (int i = 1; i <= p; i++)
	{
		ll x; cin >> x;
		mp.insert(x);
	}
	for (int i = 1; i <= n; i++)
	{
		auto it = mp.upper_bound(r[i]);
		if (it != mp.begin())--it;
		a[i] = *it;
		mp.erase(it); mp.insert(s[i]);
		limit = max(limit, (r[i] + a[i] - 1) / a[i]);
	}
}
ll exgcd(ll a, ll b, ll& x, ll& y)
{
	if (b == 0)
	{
		x = 1, y = 0;
		return a;
	}
	ll x1, y1, d;
	d = exgcd(b, a % b, x1, y1);
	x = y1, y = x1 - a / b * y1;
	return d;
}
ll qmul(ll a, ll b, ll p)
{
	ll ret = 0;
	while (b)
	{
		if(b&1)ret = (ret + a) % p;
		b >>= 1;
		a = (a + a) % p;
	}
	return ret;
}
ll excrt()
{
	ll M = 1, ret = 0;
	for (int i = 1; i <= n; i++)
	{
		ll A = qmul(a[i], M, m[i]), B = m[i], C = r[i] - a[i] * ret;
		C = (C % B + B) % B;
		ll x, y, D;
		D = exgcd(A, B, x, y);
		if (C % D)return -1;
		ll k1 = B / D;
		x = qmul(x, C / D, k1);
		x = (x % k1 + k1) % k1;
		ret = M * x + ret;
		M = M * k1;
		ret = (ret % M + M) % M;

	}
	if (ret < limit)ret = ret + (limit - ret + M - 1) / M * M;
	return ret;
}
void solve()
{

	init();
	cout << excrt() << '\n';
}
int main()
{
	int t; cin >> t;
	while (t--)
	{
		solve();
	}
	return 0;
}  