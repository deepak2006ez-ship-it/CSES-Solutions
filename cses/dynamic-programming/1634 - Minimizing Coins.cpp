#include<iostream>
#include<vector>
#include<climits>
using namespace std;

int dpF(int n, vector<int>& dp, vector<int>& givenCoin){

    if(n == 0){
        return 0;
    }

    if(n < 0){
        return INT_MAX;
    }

    if(dp[n] != -1){
        return dp[n];
    }

    int minStepToMake = INT_MAX;

    for(int i = 0; i < givenCoin.size(); i++){

        int result = dpF(n - givenCoin[i], dp, givenCoin);

        if(result != INT_MAX){
            minStepToMake = min(minStepToMake, 1 + result);
        }
    }

    return dp[n] = minStepToMake;
}

int main(){

    int noOfTerm, desiredSum;
    cin >> noOfTerm >> desiredSum;

    vector<int> givenCoin(noOfTerm);

    for(int i = 0; i < noOfTerm; i++){
        cin >> givenCoin[i];
    }

    vector<int> dp(desiredSum + 1, -1);

    int ans = dpF(desiredSum, dp, givenCoin);

    if(ans == INT_MAX){
        cout << -1 << endl;
    }
    else{
        cout << ans << endl;
    }

    return 0;
}