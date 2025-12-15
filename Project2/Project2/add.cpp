#define _CRT_SECURE_NO_WARNINGS 1
//#include<bits/stdc++.h>
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main()
{
    int T;
    cin >> T;

    while (T--)
    {
        int n;
        cin >> n;

        vector<double> a(n), b(n);
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++) 
        {
            cin >> b[i];
        }

        double current_height = b[0]; 
        bool can_pass = (current_height > 243.0);
        vector<bool> visited(n, false);
        visited[0] = true;
        while (!can_pass) {
            int best_player = -1;
            double best_height = current_height;
            for (int i = 0; i < n; i++) {
                if (!visited[i] && current_height > a[i] && b[i] > best_height) {
                    best_player = i;
                    best_height = b[i];
                }
            }
            if (best_player == -1) {
                break;
            }
            current_height = best_height;
            visited[best_player] = true;
            if (current_height > 243.0)
            {
                can_pass = true;
                break;
            }
        }

        cout << (can_pass ? "good" : "no") << endl;
    }

    return 0;
}