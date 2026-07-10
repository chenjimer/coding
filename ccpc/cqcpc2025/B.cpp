#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int T;
    cin >> T;
    while (T--) {
        ll n, m;
        cin >> n >> m;
        map<ll, ll> diff; // 差分数组
        for (int i = 0; i < m; ++i) {
            ll l, r, c;
            cin >> l >> r >> c;
            diff[l] += c;
            diff[r] -= c; // 覆盖到 r-1，所以在 r 处减
        }
        vector<ll> pts;
        for (auto &p : diff) pts.push_back(p.first);
        sort(pts.begin(), pts.end());

        ll cur = 0, ans = LLONG_MAX;
        // 检查 1 到第一个关键点之前
        if (!pts.empty() && pts[0] > 1) ans = min(ans, 0LL);
        if (pts.empty()) ans = 0; // 无列车

        for (size_t i = 0; i < pts.size(); ++i) {
            ll pos = pts[i];
            cur += diff[pos];
            if (pos <= n - 1) ans = min(ans, cur);
        }
        // 最后一个关键点之后到 n-1
        if (!pts.empty() && pts.back() < n - 1) ans = min(ans, cur);

        cout << ans << '\n';
    }
    return 0;
}