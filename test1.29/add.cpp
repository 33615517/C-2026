#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
using namespace std;
typedef long long ll;
#include <algorithm>
#include <vector>
int main()
{
    int n;
    cin >> n;
    vector<ll>arr(n + 1);
    ll ret = 0;
    for (int i = 1; i <= n; i++)

    {
        cin >> arr[i];
        if (arr[i] > arr[i - 1])
        {
            ret += arr[i] - arr[i - 1];
        }
    }
    cout << ret;

    return 0;
}