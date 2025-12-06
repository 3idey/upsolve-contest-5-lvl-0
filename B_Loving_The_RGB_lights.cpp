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
    int freq[26] = {0};
    // 5
    // RRRRSR
    for (int i = 0; i < n; i++)
    {
        if (s[i] == s[i + 1])
        {
            freq[s[i] - 'A']++;
        }
    }
    int count = 0;
    for (int i = 0; i < 26; i++)
    {
        if (freq[i] >= 1)
        {
            count += freq[i];
        }
    }
    cout << count;
}
signed main()
{
    IOS;
    int n;
    cin >> n;
    string s;
    cin >> s;
    check(s, n);

    return 0;
}
