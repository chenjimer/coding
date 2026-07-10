#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T; cin >> T;
    while (T--) {
        int n; cin >> n;
        priority_queue<ll, vector<ll>, greater<ll>> pq;
        for (int i = 0; i < n; ++i) {
            ll x; cin >> x;
            pq.push(x & -x);  // lowbit(a[i])
        }

        ll ans = 0;
        while (pq.size() > 1) {
            ll a = pq.top(); pq.pop();
            ll b = pq.top(); pq.pop();
            ans += a | b;     // a <= b, 若 a==b 则 a|b=a, 若 a<b 则 a|b=a+b
            pq.push(a);       // min(a,b) = a 存活
        }
        cout << ans << '\n';
    }
    return 0;
}