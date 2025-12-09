#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<queue>
#include<vector>
#include <algorithm>
using namespace std;
int main()
{
	int n, m;
	cin >> n >> m;
	priority_queue<long long>arr;
	int a, b, c;
	cin >> a >> b >> c;
	for (int i = 1; i <= m; i++)
	{
		long long num = a * i * i + b * i + c;
		arr.push(num);
	}
	n = n - 1;
	while (n--)
	{
		int A, B, C;
		cin >> A >> B >> C;
		for (int i = 1; i <= m; i++)
		{
			long long num = A * i * i + B * i + C;
			if (num < arr.top())
			{
				arr.pop();
				arr.push(num);
			}

		}

	}
	vector<long long>brr(m+1);
	for (int i = 0; i < m; i++)
	{
		brr[i] = arr.top();
		arr.pop();
	}
	for (int i = m - 1; i >= 0; i--)
	{
		cout << brr[i]<<" ";
	}
	return 0;
}