#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
const int N = 110, M = 2e4 + 10;
int s, n, m;
int a[N][N];
int f[N];
int main()
{
	cin >> s >> n >> m;
	for (int i = 1; i <= s; i++)
	{
		for (int j = 1; j <= n; j++)
		{
			cin >> a[j][i];
			a[j][i] = a[j][i] * 2 + 1;
		}
	}
	for (int i = 1; i <= n; i++)
	{
		sort(a[i] + 1, a[i] + 1 + s);
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = m; j >=0; j--)
		{
			for (int k = 1; a[i][k] <= j && k <= s; k++)
			{
				f[j] = max(f[j], f[j - a[i][k]] + k * i);
			}
		}
	}
	cout << f[m];
	return 0;
}