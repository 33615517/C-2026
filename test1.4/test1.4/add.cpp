#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
const int N = 5e3 + 10;
int arr[N];
int brr[N];
int n;
int main()
{
	cin >> n;
	for (int i = 0; i < n; i++)cin >> arr[i];
	int num = 0;
	for (int i = 0; i < n; i++)
	{
		if (brr[i] == 1)continue;
		if (n - i <= num)break;
		int cur = arr[i];
		brr[i] = 1;
		int count = 1;
		for (int j = i + 1; j < n; j++)
		{
			if (arr[j] > cur)
			{
				cur = arr[j];
				brr[j] = 1;
				count++;
			}
		}
		num = max(num, count);
	}
	cout << num;
	return 0;
}