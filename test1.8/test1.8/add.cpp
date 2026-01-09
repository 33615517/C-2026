#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <cstring>
#include <algorithm>
using namespace std;
typedef long long ll;
const int N = 1e5 + 10;
ll n, m;
ll arr[N];
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin >> n >> m;
	for (int i = 1; i <= n; i++)cin >>arr[i];
	int num0 = 0, num1 = 0;
	ll num = m * (m + 1) / 2;
	for (int i = 1; i <= n; i++)
	{
		if (arr[i] >= num)
		{
			arr[i] = arr[i] - num;
			if (arr[i] == 1)num1++;
			if (arr[i] == 0)num0++;
		}
		else
		{
			int flag = (num - arr[i]) % 2;
			if (flag == 1)num0++;
			if (flag == 0)num1++;
		}
	}
	cout << num0 << " " << num1;
	return 0;
}