#include <iostream>
#include <vector>
#include <string>
#include <set>
using namespace std;
struct Card 
{
    char val;
    bool is_locked;
};
vector<Card> stk;            
vector<int> pos[256];        
set<int> locked_Qs;
set<int> unlocked_Qs;          
void init()
{
    stk.clear();
    for (int i = 0; i < 256; ++i) 
    {
        pos[i].clear();
    }
    locked_Qs.clear();
    unlocked_Qs.clear();
}
void take_cards(int match_idx, long long& score)
{
    score += (stk.size() - match_idx);
    while (stk.size() > match_idx)
    {
        int curr_idx = stk.size() - 1;
        char c = stk.back().val;
        pos[c].pop_back();
        if (c == 'Q') {
            if (stk.back().is_locked) locked_Qs.erase(curr_idx);
            else unlocked_Qs.erase(curr_idx);
        }
        stk.pop_back();
    }
}
void play_card(char c, long long& score) 
{
    int curr_idx = stk.size();
    stk.push_back({ c, c == 'Q' });
    pos[c].push_back(curr_idx);
    if (c == 'Q') {
        locked_Qs.insert(curr_idx);
    }
    if (c >= '1' && c <= '9') 
    {
        if (pos[c].size() >= 2)
        {
            int match_idx = pos[c][pos[c].size() - 2];
            auto it = locked_Qs.upper_bound(match_idx);
            if (it != locked_Qs.end())
            {
                int q_idx = *locked_Qs.rbegin(); 
                locked_Qs.erase(q_idx);
                unlocked_Qs.insert(q_idx);
                stk[q_idx].is_locked =
                    false
                    ;
            }
            else
            {
                take_cards(match_idx, score);
            }
        }
    }
    else if (c == 'K')
    {
        if
            (!locked_Qs.empty())
        {
            int
                q_idx = *locked_Qs.rbegin();
            locked_Qs.erase(q_idx);
            unlocked_Qs.insert(q_idx);
            stk[q_idx].is_locked =
                false
                ;
        }

    }
    else if (c == 'J')
    {
        if (!locked_Qs.empty()) {
            int q_idx = *locked_Qs.rbegin();
            take_cards(q_idx, score);
        }
        else
        {
            take_cards(0, score);
        }
    }
}
void solve() {
    init();

    int n;
    cin >> n;
    string A_cards, B_cards;
    cin >> A_cards >> B_cards;

    long long score_A = 0;
    long long score_B = 0;
    for (int i = 0; i < n; ++i) {
        play_card(A_cards[i], score_A);
        play_card(B_cards[i], score_B);
    }

    cout << score_A << " " << score_B << "\n";
}

int main() 
{
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int t;
    if (cin >> t) 
    {
        while (t--) solve();
    }
    return 0;
}