#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<algorithm>
#include<cmath>
using namespace std;
typedef long long ll;
const int N = 1010;
ll arr[N][N];
ll brr[N][N];
int main()
{
	int n; cin >> n;
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			cin >> arr[i][j];
		}
	}
	for (int i = 1; i <= n; i++)
	{
		for (int j = 1; j <= i; j++)
		{
			brr[i][j] = max(brr[i - 1][j], brr[i - 1][j - 1]) + arr[i][j];
		}
	}
	ll max1 = 0;
	for (int i = 1; i <= n; i++)
	{
		max1 = max(brr[n][i], max1);
	}
	cout << max1 << endl;
	return 0;
}