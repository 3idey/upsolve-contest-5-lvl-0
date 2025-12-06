#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define IOS                  \
    ios::sync_with_stdio(0); \
    cin.tie(0);              \
    cout.tie(0);
const int MOD = 1e9 + 7;
void check(ll n)
{
    if (n % 2 == 0)
    {
        cout << n / 2;
    }
    else
    {
        cout << -((n + 1) / 2);
    }
}
signed main()
{ // alternating func
    IOS;
    ll n;
    cin >> n;
    check(n);

    return 0;
}
