#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS                  \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
const int MOD = 1e9 + 7;
string rev(string s)
{
    string r(s.size(), ' ');
    for (int i = 0; i < s.size(); i++)
    {
        r[i] = s[s.size() - 1 - i];
    }
    return r;
}
signed main()
{
    IOS;
    string s, t;
    cin >> s >> t;

    if (s == rev(t))
    {
        cout << "YES";
    }
    else
    {
        cout << "NO";
    }

    return 0;
}
