#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS                  \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
const int MOD = 1e9 + 7;
void check(string s, int n)
{
}
signed main()
{
    IOS;
    int t;
    cin >> t;
    while (t--)
    {
        int n, k;
        cin >> n >> k;
        int a[n];
        int b[n];
        for (int i = 0; i < n; i++)
        {
            cin >> a[i];
        }
        for (int i = 0; i < n; i++)
        {
            cin >> b[i];
        }
        sort(a, a + n);
        sort(b, b + n, greater<int>());
        int ans = 0;
        for (int i = 0; i < n; i++)
        {
            if (i < k)
                ans += (max(a[i], b[i]));
            else
                ans += a[i];
        }
        cout << ans << '\n';
    }

    return 0;
}
