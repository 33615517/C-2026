#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<string>
using namespace std;
int main()
{
	char arr[5][5];
	char s; cin >> s;
	arr[0][2] = arr[1][1] = arr[1][2] = arr[1][3] = arr[2][1] = arr[2][2] = arr[2][3] = arr[2][4] = arr[2][0] = arr[3][1] = arr[3][2] = arr[4][2]=s;
	for (int i = 0; i <= 4; i++)
	{
		for (int j = 0; j <= 4; j++)
		{
			cin >> arr[i][j];
		}
		cout << '\n';
	}
	return 0;
}