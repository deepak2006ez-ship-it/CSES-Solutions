#include<iostream>
#include<vector>
using namespace std;

int main(){
    int len, upB;
    cin >> len >> upB;

    vector<int> vec(len);
    const int MOD = 1e9+7;

    for(int i = 0; i < len; i++){
        cin >> vec[i];
    }

    vector<vector<int>> dp(len, vector<int>(upB+2, 0));

    if(vec[0] == 0){
        for(int i = 1; i <= upB; i++){
            dp[0][i] = 1;
        }
    }
    else{
        dp[0][vec[0]] = 1;
    }

    for(int i = 1; i < len; i++){
        int val = vec[i];

        for(int j = 1; j <= upB; j++){
            if(val == 0){
                dp[i][j] = (
                    1LL * dp[i-1][j-1] +
                    dp[i-1][j] +
                    dp[i-1][j+1]
                ) % MOD;
            }
            else{
                dp[i][val] = (
                    1LL * dp[i-1][val-1] +
                    dp[i-1][val] +
                    dp[i-1][val+1]
                ) % MOD;
                break;
            }
        }
    }

    long long ans = 0;
    //this for if last value is known then sum of value is the ans

    for(int j = 1; j <= upB; j++){
        ans = (ans + dp[len-1][j]) % MOD;
    }

    cout << ans << endl;

    return 0;
}