#include<iostream>
#include<map>
using namespace std;
int main(){
    int n;
    cin>>n;
    map<int,int>mp;
    for(int i=0;i<n;i++){
        int no;
        cin>>no;
        mp[no]++;
        
    }
    long long ans=1;
    const long long MOD = 1e9 + 7;
    while(!mp.empty()){
        auto it = mp.begin();
        
        ans = (ans * (it->second + 1LL)) % MOD;
        

         mp.erase(it);
    }
    cout<<ans-1<<endl;
    return 0;
}