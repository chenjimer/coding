#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int n;
    cin >> n;

    vector<int> f(7, -1), l(7, -1);
    f[0] = 0;

    int cur = 0;
    for (int i = 1; i <= n; i++) {
        int x;
        cin >> x;
        cur = ((cur + x) % 7 + 7) % 7;

        if (f[cur] == -1) f[cur] = i;
        l[cur] = i;
    }

    int ans = 0;
    for (int i = 0; i < 7; i++) {
        if (f[i] != -1 && l[i] != -1)
            ans = max(ans, l[i] - f[i]);
    }

    cout << ans;
    return 0;
}