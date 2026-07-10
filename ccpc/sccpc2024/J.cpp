#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int T;
    cin >> T;

    while (T--) {
        ll n;
        cin >> n;

        vector<ll> digit(10), roman(7);
        for (int i = 0; i < 10; i++) cin >> digit[i];
        for (int i = 0; i < 7; i++) cin >> roman[i];

        ll ans = 0;
        int pos = 0;
        vector<int> roman_pos = {0, 2, 4, 6};

        while (n > 0) {
            int d = n % 10;

            ll best = digit[0]; 
            if (d != 0) {
                best = min(digit[d], roman[roman_pos[pos]]);
            }

            ans += best;
            n /= 10;
            pos++;
        }

        cout << ans << '\n';
    }
    return 0;
}
