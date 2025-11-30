#include<iostream>
using namespace std;
int arr[5010];
int main()
{
    int n;
    cin >> n;
    for (int i = 2; i <= n; i++)
    {
        for (int j = i; j <= n; j +=i)
        {
            arr[j] = arr[j] == 0 ? 1 : 0;
        }
    }
    for (int i = 1; i <= n; i++)
    {
        if (arr[i] == 0)
            printf("%d ", i);
    }
    return 0;
}