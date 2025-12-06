#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS                  \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
const int MOD = 1e9 + 7;
void transform(string &s, int n)
{

    for (int i = 0; i + 1 < n; i++)
    {
        if (s[i] == 'B' && s[i + 1] == 'G')
        {
            swap(s[i], s[i + 1]);
            ++i;
        }
    }
}
signed main()
{
    IOS;
    int n, t;
    cin >> n >> t;
    string s;
    cin >> s;
    while (t--)
    {
        transform(s, n);
    }
    cout << s;
    return 0;
}
