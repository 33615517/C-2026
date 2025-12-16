#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <algorithm>
//#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
int n, m;
ll f[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> n >> m;
	int x; cin >> x;
	for (int i = 2; i <= m; i++)
	{
		int y; cin >> y;
		if (x > y)
		{
			f[y]++;
			f[x]--;
		}
		else
		{
			f[x]++; f[y]--;
		}
		x = y;
	}
	for (int i = 1; i <= n; i++)
	{
		f[i] += f[i - 1];
	}
	ll ret = 0;
	for (int i = 1; i < n; i++)
	{
		ll a, b, c;
		cin >> a >> b >> c;
		ret += min(a * f[i], c + b * f[i]);
	}
	cout << ret << endl;
	return 0;
}