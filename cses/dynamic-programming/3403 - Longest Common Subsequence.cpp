#include <bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<int>vec1(n);
    vector<int>vec2(m);
    for(int i=0;i<n;i++){
        cin>>vec1[i];
    }
    for(int i=0;i<m;i++){
        cin>>vec2[i];
    }
    vector<vector<int>>dp(n+1,vector<int>(m+1,0));
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(vec1[i-1]==vec2[j-1]){
                dp[i][j]=1+dp[i-1][j-1];
            }else{
                dp[i][j]=max(dp[i-1][j],dp[i][j-1]);
            }
        }
    }
    vector<int>ans;
    int i=n;
    int j=m;
    while(i>0 && j>0){
        if(vec1[i-1]==vec2[j-1]){
            ans.push_back(vec1[i-1]);
            i--;j--;
        }else if( dp[i][j]==dp[i-1][j] ){
            i--;

        }else if(dp[i][j]==dp[i][j-1]){
            j--;

        }
    }
    cout<<ans.size()<<endl;
    for(int i=ans.size()-1;i>=0;i--){
        cout<<ans[i]<<" ";
    }
    cout<<endl;
    return 0;
}