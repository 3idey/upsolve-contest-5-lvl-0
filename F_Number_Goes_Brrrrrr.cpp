#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS                  \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
const int MOD = 1e9 + 7;
void transform(string s)
{
    ll ans = 0, x = 11;
    if (s.length() < 2)
    {
        cout << 0;
        return;
    }
    while (x >= 10)
    {
        x = 0;
        for (int i = 0; i < s.size(); i++)
        {
            x += s[i] - '0';
        }
        s = to_string(x);
        ans++;
    }
    cout << ans;
}
signed main()
{
    IOS;
    string n;
    cin >> n;
    transform(n);

    return 0;
}
