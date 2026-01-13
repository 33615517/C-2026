#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
using namespace std;
typedef long long ll;
const int N = 1e7 + 10;
int phi[N];
int p[N];
bool st[N];
int cnt;
void get_phi()
{
	int n = 1e7;
	phi[1] = 1;
	for (int i = 2; i <= n; i++)
	{
		if (!st[i])
		{
			p[++cnt] = i;
			phi[i] = i - 1;
		}
		for (int j = 1; 1ll * p[j] * i <= n; j++)
		{
			int x = i * p[j];
			st[x] = true;
			if (i % p[j] == 0)
			{
				phi[x] = phi[i] * p[j];
				break;
			}
			else
			{
				phi[x] = phi[i] * (p[j] - 1);
			}
		}

	}
}
int qpow(int a, int b, int c)
{
	int ret = 1;
	while (b)
	{
		if (b & 1)ret = ret * a % c;
		b = b >> 1;
		a = a * a % c;
	}
	return ret;
}
int dfs(int x)
{
	if (x == 1)return 0;
	return qpow(2, dfs(phi[x]) + phi[x], x);
}
int main()
{
	get_phi();
	int T; cin >> T;
	while (T--)
	{
		int p; cin >> p;
		cout << dfs(p) << '\n';
	}
	return 0;
}