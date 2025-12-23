#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

struct Marble
{
    int stx = 0, sty = 0, time = 0;
    char dis = 0;
    int newx = 0, newy = 0;
    int alive = 0, broken = 0;
    char newdis = 0;
    int exitx = 0, exity = 0;
};

int main()
{
    int n, q;
    cin >> n >> q;
    vector<Marble> arr(q);
    int max_t = 0;

    for (int i = 0; i < q; i++)
    {
        int x, y, t;
        char z;
        cin >> x >> y >> t >> z;
        arr[i].stx = x;
        arr[i].sty = y;
        arr[i].time = t;
        arr[i].dis = z;
        max_t = max(max_t, t);
    }

    int end_time = max_t + n + 1;

    for (int time1 = 1; time1 <= end_time; time1++)
    {
        for (int i = 0; i < q; i++)
        {
            if (arr[i].time == time1)
            {
                arr[i].alive = 1;
                arr[i].newx = arr[i].stx;
                arr[i].newy = arr[i].sty;
                arr[i].newdis = arr[i].dis;
            }
        }

        for (int i = 0; i < q; i++)
        {
            if (arr[i].alive == 0) continue;

            int nx = arr[i].newx;
            int ny = arr[i].newy;

            switch (arr[i].newdis)
            {
            case 'U': nx--; break;
            case 'D': nx++; break;
            case 'L': ny--; break;
            case 'R': ny++; break;
            }

            if (nx < 1 || nx > n || ny < 1 || ny > n)
            {
                arr[i].exitx = arr[i].newx;
                arr[i].exity = arr[i].newy;
                arr[i].alive = 0;
            }
            else
            {
                arr[i].newx = nx;
                arr[i].newy = ny;
            }
        }
        unordered_map<int, vector<int>> brr;
        for (int i = 0; i < q; i++)
        {
            if (arr[i].alive == 0) continue;
            int code = arr[i].newx * 10000 + arr[i].newy;
            brr[code].push_back(i);
        }
        for (auto& entry : brr)
        {
            vector<int>& ids = entry.second;
            if (ids.size() <= 1) continue;

            int cnt[4] = { 0 };
            for (int id : ids)
            {
                char d = arr[id].newdis;
                if (d == 'U') cnt[0]++;
                else if (d == 'D') cnt[1]++;
                else if (d == 'L') cnt[2]++;
                else if (d == 'R') cnt[3]++;
            }

            int break_ud = min(cnt[0], cnt[1]);
            int break_lr = min(cnt[2], cnt[3]);

            int breakU = break_ud, breakD = break_ud;
            int breakL = break_lr, breakR = break_lr;
            vector<int> remaining;

            for (int id : ids)
            {
                char d = arr[id].newdis;
                if (d == 'U' && breakU > 0)
                {
                    arr[id].alive = 0;
                    arr[id].broken = 1;
                    breakU--;
                }
                else if (d == 'D' && breakD > 0)
                {
                    arr[id].alive = 0;
                    arr[id].broken = 1;
                    breakD--;
                }
                else if (d == 'L' && breakL > 0)
                {
                    arr[id].alive = 0;
                    arr[id].broken = 1;
                    breakL--;
                }
                else if (d == 'R' && breakR > 0)
                {
                    arr[id].alive = 0;
                    arr[id].broken = 1;
                    breakR--;
                }
                else
                {
                    remaining.push_back(id);
                }
            }

            if (remaining.size() == 2)
            {
                int id1 = remaining[0];
                int id2 = remaining[1];
                swap(arr[id1].newdis, arr[id2].newdis);
            }
        }
    }
    for (int i = 0; i < q; i++)
    {
        if (arr[i].broken == 1)
        {
            cout << "Break" << endl;
        }
        else
        {
            cout << arr[i].exitx << " " << arr[i].exity << endl;
        }
    }

    return 0;
}