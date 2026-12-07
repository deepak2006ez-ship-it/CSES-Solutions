#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int len, budget;
    cin >> len >> budget;

    vector<int> cost(len);
    vector<int> pg(len);
    vector<int> dp(budget + 1, 0);

    for (int i = 0; i < len; i++) {
        cin >> cost[i];
    }

    for (int i = 0; i < len; i++) {
        cin >> pg[i];
    }

    for (int i = 0; i < len; i++) {
        for (int j = budget; j >= cost[i]; j--) {
            dp[j] = max(dp[j], pg[i] + dp[j - cost[i]]);
        }
    }

    cout << dp[budget] << endl;

    return 0;
}