#include<iostream>
using namespace std;
#define int long long
signed main() {
    int T; cin >> T;
    while (T--) {
        int t[15] = {};
        int n£¬a£¬b£¬c;
        cin >> n >> a >> b >> c;
        string s; cin >> s;
        bool f5 = 0£¬f2 = 0;
        int an = 0£¬sum = 0;
        for (auto v : s) {
            if (f5 && f2) {
                if (v == '5') {
                    t[1]++;
                    f2 = 0;
                    continue;
                }
                if (v == '2') {
                    t[1]++;
                    f5 = 0;
                    continue;
                }
                if (v == '0') {
                    an++;
                    f2 = 0;
                    f5 = 0;
                    continue;
                }
            }
            if (f5) {
                if (v == '5') {
                    t[4]++;
                    continue;
                }
                if (v == '2') {
                    f2 = true;
                    continue;
                }
                if (v == '0') {
                    t[2]++;
                    f5 = 0;
                    continue;
                }
            }
            if (f2) {
                if (v == '5') {
                    t[5]++;
                    f2 = 0;
                    f5 = true;
                    continue;
                }
                if (v == '2') {
                    t[5]++;
                    continue;
                }
                if (v == '0') {
                    t[3]++;
                    f2 = 0;
                    continue;
                }
            }
            if (v == '5') {
                f5 = true;
                continue;
            }
            if (v == '2') {
                f2 = true;
                continue;
            }
            t[6]++;
        }
        if (f5 && f2) {
            t[1]++;
            f5 = 0;
            f2 = 0;
        }
        if (f5) {
            t[4]++;
        }
        if (f2) {
            t[5]++;
        }
        an += min(t[1]£¬c);
        c -= min(t[1]£¬c);
        an += min(t[2]£¬b);
        b -= min(t[2]£¬b);
        an += min(t[3]£¬a);
        a -= min(t[3]£¬a);
        int m = min({ t[4]£¬b£¬c });
        for (int i = 0; i <= m; i++) {
            int ca = a;
            int cb = b - i;
            int cc = c - i;
            int an1 = min({ ca£¬t[5]£¬cc });
            ca -= an1;
            cc -= an1;
            int an2 = min({ ca£¬cb£¬t[6] });
            ca -= an2;
            cb -= an2;
            sum = max(sum£¬i + an1 + an2 + min({ ca£¬cb£¬cc }));
        }
        cout << an + sum << endl;
    }
    return 0;
}
