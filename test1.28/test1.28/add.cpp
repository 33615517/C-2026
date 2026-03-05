#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <string>
#include <vector>
#include <algorithm> 
using namespace std;
int main() 
{
    int k; cin >> k;
    int p = 0;
    for (int i = 10000; i <= 30000; i++)
    {
        int a = i / 100, b = i / 10 % 1000, c = i % 1000;
        if (a % k == 0 && b % k == 0 && c % k == 0)
        {
            cout << i << '\n';
            p = 1;
        }
    }
    if (p == 0)cout << "No";
    return 0;
}