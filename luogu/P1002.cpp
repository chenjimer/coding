#include <iostream>
using namespace std;

int main() {
    int n, m, x, y;
    cin >> n >> m >> x >> y;

    // 马的控制点偏移量
    int dx[] = {0, 2, 2, 1, 1, -2, -2, -1, -1};
    int dy[] = {0, 1, -1, 2, -2, 1, -1, 2, -2};

    // 标记障碍
    bool block[25][25] = {false};
    for (int k = 0; k < 9; k++) {
        int nx = x + dx[k];
        int ny = y + dy[k];
        if (nx >= 0 && nx <= n && ny >= 0 && ny <= m)
            block[nx][ny] = true;
    }

    // DP数组
    long long dp[25][25] = {0};
    dp[0][0] = 1;

    for (int i = 0; i <= n; i++) {
        for (int j = 0; j <= m; j++) {
            if (block[i][j]) continue; // 跳过障碍
            if (i > 0) dp[i][j] += dp[i - 1][j];
            if (j > 0) dp[i][j] += dp[i][j - 1];
        }
    }

    cout << dp[n][m] << endl;
    return 0;
}