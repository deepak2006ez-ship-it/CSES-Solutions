#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

const int MOD = 1e9 + 7;

int main() {
    int n, x;
    cin >> n >> x;

    vector<int> vec(n);

    for(int i = 0; i < n; i++) {
        cin >> vec[i];
    }

    vector<int> dp(x + 1, 0);
    dp[0] = 1;

    for(int j = 0; j < vec.size(); j++) {

        for(int i = 1; i <= x; i++) {
            if(vec[j]<=i){
                dp[i]=(dp[i]+dp[i-vec[j]])%MOD;
            }

        }
    }

    cout << dp[x] << endl;

    return 0;
}