#define _CRT_SECURE_NO_WARNINGS 1
#include <iostream>
#include <vector>
#include <unordered_map>
#include <algorithm>
using namespace std;

struct Marble 
{
    int start_x = 0, start_y = 0;  // 起始位置
    char start_dir = 0;            // 起始方向
    int t = 0;                     // 放置时间
    int x = 0, y = 0;              // 当前位置
    char dir = 0;                  // 当前方向
    bool alive = false;            // 是否存活
    bool broken = false;           // 是否销毁
    int exit_x = 0, exit_y = 0;    // 出口位置
};

int main() {
    int n, q;
    cin >> n >> q;
    vector<Marble> marbles(q);
    int max_t = 0;
    for (int i = 0; i < q; i++) {
        int x, y, t;
        char op;
        cin >> x >> y >> t >> op;
        marbles[i].start_x = x;
        marbles[i].start_y = y;
        marbles[i].start_dir = op;
        marbles[i].t = t;
        if (t > max_t) max_t = t;
    }

    int end_time = max_t + n + 1;

    for (int time = 1; time <= end_time; time++) {
        // 放置弹珠
        for (int i = 0; i < q; i++) {
            if (marbles[i].t == time) {
                marbles[i].alive = true;
                marbles[i].x = marbles[i].start_x;
                marbles[i].y = marbles[i].start_y;
                marbles[i].dir = marbles[i].start_dir;
            }
        }

        // 合并：计算移动后的新位置并更新位置，同时检查是否离开棋盘
        for (int i = 0; i < q; i++) {
            if (!marbles[i].alive) continue;

            // 计算下一个位置
            int nx = marbles[i].x;
            int ny = marbles[i].y;
            switch (marbles[i].dir) {
            case 'U': nx--; break;
            case 'D': nx++; break;
            case 'L': ny--; break;
            case 'R': ny++; break;
            }

            if (nx < 1 || nx > n || ny < 1 || ny > n) {
                // 离开棋盘
                marbles[i].exit_x = marbles[i].x;
                marbles[i].exit_y = marbles[i].y;
                marbles[i].alive = false;
            }
            else {
                // 更新到新位置
                marbles[i].x = nx;
                marbles[i].y = ny;
            }
        }

        // 碰撞检测与处理
        unordered_map<int, vector<int>> pos_map;
        for (int i = 0; i < q; i++) 
        {
            if (marbles[i].alive) 
            {
                int code = marbles[i].x * 10000 + marbles[i].y;
                pos_map[code].push_back(i);
            }
        }

        for (auto& entry : pos_map) 
        {
            vector<int>& ids = entry.second;
            if (ids.size() <= 1) continue;

            int cnt[4] = { 0 }; // 0:U, 1:D, 2:L, 3:R
            for (int id : ids) 
            {
                char d = marbles[id].dir;
                if (d == 'U') cnt[0]++;
                else if (d == 'D') cnt[1]++;
                else if (d == 'L') cnt[2]++;
                else if (d == 'R') cnt[3]++;
            }

            int break_ud = min(cnt[0], cnt[1]);
            int break_lr = min(cnt[2], cnt[3]);

            int breakU = break_ud, breakD = break_ud, breakL = break_lr, breakR = break_lr;
            vector<int> remaining;
            for (int id : ids) 
            {
                char d = marbles[id].dir;
                if (d == 'U' && breakU > 0) 
                {
                    marbles[id].alive = false;
                    marbles[id].broken = true;
                    breakU--;
                }
                else if (d == 'D' && breakD > 0) {
                    marbles[id].alive = false;
                    marbles[id].broken = true;
                    breakD--;
                }
                else if (d == 'L' && breakL > 0) {
                    marbles[id].alive = false;
                    marbles[id].broken = true;
                    breakL--;
                }
                else if (d == 'R' && breakR > 0) {
                    marbles[id].alive = false;
                    marbles[id].broken = true;
                    breakR--;
                }
                else {
                    remaining.push_back(id);
                }
            }

            // 非相向碰撞交换方向
            if (remaining.size() == 2) {
                int id1 = remaining[0];
                int id2 = remaining[1];
                swap(marbles[id1].dir, marbles[id2].dir);
            }
        }
    }

    // 输出结果
    for (int i = 0; i < q; i++) {
        if (marbles[i].broken) {
            cout << "Break" << endl;
        }
        else {
            cout << marbles[i].exit_x << " " << marbles[i].exit_y << endl;
        }
    }

    return 0;
}
