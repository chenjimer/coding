#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(0);
    cin.tie(0);

    const long long B1 = 131, M1 = 1000000007;
    const long long B2 = 137, M2 = 1000000009;

    int n;
    cin >> n;

    map<pair<long long, long long>, bool> mp;

    while (n--) {
        string s;
        cin >> s;

        long long h1 = 0, h2 = 0;
        for (int i = s.size() - 1; i >= 0; --i) {
            h1 = (h1 * B1 + s[i]) % M1;
            h2 = (h2 * B2 + s[i]) % M2;
            mp[{h1, h2}] = true;
        }
    }

    cout << mp.size() ;
}
