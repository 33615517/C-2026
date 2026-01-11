#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include<algorithm>
#include<string>
using namespace std;
typedef long long ll;
int n, k;
const ll arr[] = { 10,100,1000,10000,100000,1000000,10000000,100000000,1000000000,10000000000 };
inline void io_opt()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
}
inline ll read()
{
	ll res = 0;
	char c = getchar();
	while (c < '0' || c > '9') c = getchar();
	while (c >= '0' && c <= '9')
	{
		res = res * 10 + (c - '0');
		c = getchar();
	}
	return res;
}
void cm(ll x)
{
	for (int m = 1; m <= 10; m++)
	{
		ll l = n * arr[m];
		ll r = l * 10 - 1;
		ll k = sqrt(l);
		if (k * k < l)k++;
		if (k * k <= r)
		{
			cout << k * k << '\n';
			break;
		}

	}
}

int main()
{
	io_opt();
	n = read();
	while (n--)
	{
		ll x; x = read();
		cm(x);
	}
	return 0;
}