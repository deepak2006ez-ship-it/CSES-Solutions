#include<iostream>
#include<vector>
#include<map>
using namespace std;

int main() {
    int len, atMost;
    cin >> len >> atMost;

    vector<int> vec(len);
    map<int,int> mp;

    for(int i = 0; i < len; i++) {
        cin >> vec[i];
    }

    long long ans = 0;
    int j = 0;

    for(int i = 0; i < len; i++) {
        mp[vec[i]]++;

        while(mp.size() > atMost) {
            mp[vec[j]]--;

            if(mp[vec[j]] == 0) {
                mp.erase(vec[j]);
            }

            j++;
        }

        ans += i - j + 1;
    }

    cout << ans << endl;

    return 0;
}