#include<iostream>
#include<vector>
using namespace std;

const int MOD=1e9+7;

int main(){
    int n;
    cin>>n;

    long long totalSum=1LL*n*(n+1)/2;

    if(totalSum%2!=0){
        cout<<0<<'\n';
    }else{
        long long halfSum=totalSum/2;

        vector<int>dp(halfSum+1,0);
        dp[0]=1;

        for(int i=1;i<=n;i++){
            for(int j=halfSum;j>=i;j--){
                dp[j]=(dp[j]+dp[j-i])%MOD;
            }
        }

        cout<<(1LL * dp[halfSum] * 500000004) % MOD;
    }

    return 0;
}