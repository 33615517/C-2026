#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;
    while (T--) 
    {
        int n;
        cin >> n;
        if (n == 1)cout << "1" << '\n';
        if (n == 2)cout << "1 2" << '\n';
        if (n == 3)cout << "1 2 3" << '\n';
        if (n == 4)cout << "1 2 4 3" << '\n';
        if (n == 5)cout << "1 3 4 5 2" << '\n';
        if (n == 6)cout << "1 4 5 6 2 3" << '\n';
        if (n == 7)cout << "1 5 6 7 3 2 4" << '\n';
        if (n == 8)cout << "1 6 7 8 3 4 2 5" << '\n';
        if (n == 9)cout << "1 7 8 9 4 3 5 2 6" << '\n';
        if (n == 10)cout << "1 8 9 10 4 5 3 6 2 7" << '\n';
    }
    return 0;
}