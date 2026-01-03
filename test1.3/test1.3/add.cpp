#include<stdio.h>
#include<algorithm>
#include<string.h>
#include<iterator>
#include<list>
#include<map>
#define _CRT_SECURE_NO_WARNINGS 1;
using namespace std;
const int MAXN = 1e6 + 7;
char S[MAXN];
typedef pair<char, int> P;
int n;
list<P>l;
list<P>::iterator it, p, q;
int main()
{
	scanf("%s", S + 1);
	n = strlen(S + 1);
	for (int i = 1; S[i]; i++)if (S[i] == S[i - 1])(--l.end())->second++;
	else l.push_back(P(S[i], 1));
	bool changed = 1;
	while (changed)
	{
		changed = 0;
		bool bp = 0;
		for (it = l.begin(); it != l.end();) {    //删除该串中的所有边缘字符
			if (it != --l.end())
			{
				if ((it->second == 1 && bp) || it->second > 1 || next(it)->second > 1) {
					it->second--;
					(++it)->second--;
					changed = 1;
					bp = 1;
				}
				else ++it, bp = 0;
			}
			else break;
		}
		for (it = l.begin(); it != l.end(); ++it)    //去掉已经被完全删除的字符（串）
		{
			if (it->second <= 0)
			{
				it = l.erase(it);
				--it;
			}
		}
		for (it = l.begin(); it != l.end();) {    //将链表上相同且连续的单位合并
			if (it != --l.end())
			{
				p = it, q = ++it;
				if (p->first == q->first)
				{
					p->second += q->second;
					l.erase(q);
					it = p;
				}
			}
			else break;
		}
	}
	if (l.size() == 0)puts("EMPTY");
	else for (it = l.begin(); it != l.end(); ++it)for (int i = 1; i <= it->second; i++)putchar(it->first);
	return 0;
}