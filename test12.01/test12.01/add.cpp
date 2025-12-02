#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <string>
using namespace std;
int main()
{
    string s, t;
    int q;
    cin >> s >> t >> q;
    while (q--)
    {
        string a1, a2;
        int a, b, c, d;
        cin >> a >> b >> c >> d;
        a1 = s.substr(a - 1, b - a + 1);
        a2 = s.substr(c - 1, d - c + 1);
        if (s1 < t1)
        {
            cout << "yifusuyi" << endl;
        }
        else if (s1 > t1)
        {
            cout << "erfusuer" << endl;
        }
        else
        {
            cout << "ovo" << endl;
        }
    }
    return 0;
}