#include <bits/stdc++.h>
using namespace std;

#define ll long long
const ll MOD = 1e9 + 7;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin >> t;

    vector<int> queries(t);
    int mx = 0;

    for (int i = 0; i < t; i++) {
        cin >> queries[i];
        mx = max(mx, queries[i]);
    }

    vector<vector<ll>> dp(mx + 1, vector<ll>(2, 0));

    dp[1][0] = 1;
    dp[1][1] = 1;

    for (int i = 2; i <= mx; i++) {
        dp[i][0] = (dp[i-1][0] * 4 + dp[i-1][1]) % MOD;

        dp[i][1] = (dp[i-1][1] * 2 + dp[i-1][0]) % MOD;
    }

    for (int n : queries) {
        cout << (dp[n][0] + dp[n][1]) % MOD << '\n';
    }

    return 0;
}