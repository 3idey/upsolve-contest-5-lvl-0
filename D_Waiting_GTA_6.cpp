#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS                  \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
const int MOD = 1e9 + 7;
void check(int s)
{
    for (int i = s + 1;; i++)
    {
        string st = to_string(i);
        if (st[0] != st[1] && st[0] != st[2] && st[0] != st[3] && st[1] != st[2] && st[1] != st[3] && st[2] != st[3])
        {
            cout << i;
            return;
        }
    }
}
signed main()
{
    IOS;
    int s;
    cin >> s;
    check(s);

    return 0;
}
