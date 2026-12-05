#include<iostream>
#include<vector>
#include<algorithm>
#include<climits>
using namespace std;

int solve(int n, vector<int>& dp) {
    if(n == 0) {
        return 0;
    }

    if(n < 0) {
        return INT_MAX;
    }

    if(dp[n] != -1) {
        return dp[n];
    }

    int minStep = INT_MAX;
    int num = n;

    while(num != 0) {
        int lastD = num % 10;
        num /= 10;

        if(lastD != 0) {
            int result = solve(n - lastD, dp);

            if(result != INT_MAX) {
                minStep = min(minStep, 1 + result);
            }
        }
    }

    return dp[n] = minStep;
}

int main() {
    int n;
    cin >> n;

    vector<int> dp(n + 1, -1);
    cout << solve(n, dp);

    return 0;
}