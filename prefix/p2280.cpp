#include <bits/stdc++.h>
using namespace std;

int mp[5010][5010];
int sum[5010][5010];

int main() {
    int n, m;
    cin >> n >> m;

    if (m == 0) {
        cout << 0 << endl;
        return 0;
    }

    int mx = 0, my = 0;
    for (int i = 1; i <= n; ++i) {
        int x, y, v;
        cin >> x >> y >> v;
        x++; y++;
        mp[x][y] += v;
        mx = max(mx, x);
        my = max(my, y);
    }

    for (int i = 1; i <= mx; ++i)
        for (int j = 1; j <= my; ++j)
            sum[i][j] = sum[i-1][j] + sum[i][j-1]
                      - sum[i-1][j-1] + mp[i][j];

    int ans = 0;
    for (int i = 1; i + m - 1 <= mx; ++i) {
        for (int j = 1; j + m - 1 <= my; ++j) {
            int tx = i + m - 1;
            int ty = j + m - 1;
            int cur = sum[tx][ty]
                    - sum[i-1][ty]
                    - sum[tx][j-1]
                    + sum[i-1][j-1];
            ans = max(ans, cur);
        }
    }

    cout << ans << endl;
    return 0;
}