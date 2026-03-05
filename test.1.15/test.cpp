#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <algorithm>  
using namespace std;
int main() 
{
    int n;
    cin >> n;
    int arr[n];
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int q; cin >> q;
    while (q--)
    {
        int x;
        cin >> x;
        int l, r; cin >> l >> r;
        l--, r--;
        if (x == 1)
        {
            sort(arr + l, arr + r);
        }
        else
        {
            sort(arr + l, arr + r, greater<int>());
        }
    }
    for (int i = 0; i < n; i++)cout << arr[i] << " ";
    return 0;
}