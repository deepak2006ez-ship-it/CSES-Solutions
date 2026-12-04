#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

const int MOD = 1e9 + 7;

int solve(int n, vector<int>& dp, vector<int>& vec){

    if(n == 0){
        return 1;
    }

    if(n < 0){
        return 0;
    }

    if(dp[n] != -1){
        return dp[n];
    }

    int ans = 0;

    for(int i = 0; i < vec.size(); i++){
        ans = (ans + solve(n - vec[i], dp, vec)) % MOD;
    }

    return dp[n] = ans;
}

int main(){

    int n, x;
    cin >> n >> x;

    vector<int> vec(n);

    for(int i = 0; i < n; i++){
        cin >> vec[i];
    }

    sort(vec.begin(), vec.end());

    vec.erase(unique(vec.begin(), vec.end()), vec.end());

    vector<int> dp(x + 1, -1);

    cout << solve(x, dp, vec) << endl;

    return 0;
}