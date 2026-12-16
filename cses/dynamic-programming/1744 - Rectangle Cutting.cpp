#include <bits/stdc++.h>
using namespace std;

int fun(int l, int b, vector<vector<int>>& dp) {
    int minC = INT_MAX;

    // Vertical cuts
    for (int i = 1; i <= b / 2; i++) {
        minC = min(minC, dp[l][i] + dp[l][b-i]);
    }

    // Horizontal cuts
    for (int i = 1; i <= l / 2; i++) {
        minC = min(minC, dp[i][b] + dp[l-i][b]);
    }

    return minC;
}

int main() {
    int l, b;
    cin >> l >> b;

    vector<vector<int>> dp(l + 1, vector<int>(b + 1, 0));

    for (int i = 1; i <= l; i++) {
        for (int j = 1; j <= b; j++) {

            if (i != j) {
                dp[i][j] = 1 + fun(i, j, dp);
            }
        }
    }

    cout << dp[l][b] << endl;

    return 0;
}