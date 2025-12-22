#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
int n, m, p;
int t;
const int N = 1e5 + 10;
int arr[N];
int find(int x)
{
	if (arr[x] == x)return x;
	return arr[x] = find(arr[x]);
}
void cn(int x, int y)
{
	int x1 = find(x);
	int y1 = find(y);
	arr[x1] = y1;
}
int main()
{
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin >> t;
	while (t--)
	{
		cin >> n;
		int flag = 0;
		while (n--)
		{
			for (int i = 1; i <= 1e5 + 1; i++)arr[i] = i;
			int x, y, z;
			cin >> x >> y >> z;
			if (z == 1)
			{
				if (arr[x] == arr[y] && arr[x] < 0)
				{
					flag = 1;
				}
				else
					cn(x, y);
			}
			else
			{
				if (find(x) == find(y))
				{
					flag = 1;
				}
				arr[x] = arr[y] = -n-1;
			}

		}
		if (flag)cout << "NO" << endl;
		else
			cout << "YES" << endl;


	}
	return 0;
}