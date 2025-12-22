#define _CRT_SECURE_NO_WARNINGS 1
#include<iostream>
#include<stack>
#include<vector>
#include<cstring>  
using namespace std;
const int N = 3e6 + 10;
int n, k;
int arr[N];
int brr[N];
int crr[N];
void test()
{
    int max1 = arr[1]; int min1 = arr[1];
    deque<int>prr;
    for (int i = 1; i <= n; i++)
    {
        while (prr.size() && arr[prr.back()] >= arr[i])prr.pop_back();
        prr.push_back(i);
        if (prr.back() - prr.front() + 1 > k)prr.pop_front();
        if (i >= k)cout << arr[prr.front()] << " ";
    }
    /*prr.clear();
    cout << "\n";
    for (int i = 1; i <= n; i++)
    {
        while (prr.size() && arr[prr.back()] <= arr[i])prr.pop_back();
        prr.push_back(i);
        if (prr.back() - prr.front() + 1 > k)prr.pop_front();
        if (i >= k)cout << arr[prr.front()] << " ";
    }*/

}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cin >> n >> k;
        for (int i = 1; i <= n; ++i)
        {
            cin >> arr[i];
        }
        test();
    return 0;
}