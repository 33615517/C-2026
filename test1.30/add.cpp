#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<cstring>
#include<cmath>
#include<string>
#include<queue>
#include<algorithm>
#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main()
{
	int T; cin >> T;
	while (T--)
	{
		int n;
		int a0, a1;
		cin >> n >> a0 >> a1;
		string s;
		ll c0 = 0, c1 = 0;
		for (int i = 0; i < n; i++)
		{
			if (abs(a0 * c1 - a1 * (c0 + 1)) <= abs(a0 * (c1 + 1) - a1 * c0))
			{
				s += '0';
				c0++;
			}
			else
			{
				s += '1';
				c1++;
			}
		}
		cout << s << '\n';
	}
	return 0;
}