#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<vector>
using namespace std;

int main()
{
	
	int a, b; cin >> a >> b;
	int num = min(a / 3, b / 2);
	cout << num << endl;
	return 0;
}