#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include <algorithm>
#include <string>
#include <vector>
#include<unordered_map>
using namespace std;
typedef long long ll;
int dx[] = { -1,0,1,0 };
int dy[] = { 0,1,0,-1 };
int main()
{
	int t; cin >> t;
	while (t--)
	{
		int n; cin >> n;
		vector<string>arr(n);
		for (int i = 0; i < n; i++)
		{
			cin >> arr[i];
		}
		for (int it = 0; it < 2; it++)
		{
			vector<string>next = arr;
			for (int i = 0; i < n; i++)
			{
				for (int j = 0; j < n; j++)
				{
					if (arr[i][j] == '0')
					{
						int cnt = 0;
						for (int k = 0; k < 4; k++)
						{
							int x = i + dx[k];
							int y = j + dy[k];
							if (x >= 0 && x < n && y >= 0 && y < n && arr[x][y] == '1')
							{
								cnt++;
							}
						}
						if (cnt >= 2)
							next[i][j] = '1';
					}
				}
			}
			arr = next;

		}
		for (int i = 0; i < n; i++)
		{
			cout << arr[i] << '\n';
		}
	}
	
	return 0;
}
