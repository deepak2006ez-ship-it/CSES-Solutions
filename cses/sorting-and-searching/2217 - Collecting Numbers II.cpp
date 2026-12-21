#include <iostream>
#include <vector>
#include <unordered_map>
#include <set>
using namespace std;

int main() {
    int len, op;
    cin >> len >> op;
    vector<int> vec(len);
    unordered_map<int, int> mp;

    for (int i = 0; i < len; i++) {
        int no;
        cin >> no;
        mp[no] = i;
        vec[i] = no;
    }

    int round = 1;
    for (int i = 1; i < len; i++) {
        if (mp[i + 1] < mp[i]) {
            round++;
        }
    }

    for (int i = 0; i < op; i++) {
        int a, b;
        cin >> a >> b;
        a--, b--;

        set<pair<int, int>> s;
        int val1 = vec[a];
        int val2 = vec[b];

        if (val1 - 1 != 0) {
            s.insert({val1 - 1, val1});
        }
        if (val1 != len) {
            s.insert({val1, val1 + 1});
        }
        if (val2 - 1 != 0) {
            s.insert({val2 - 1, val2});
        }
        if (val2 != len) {
            s.insert({val2, val2 + 1});
        }

        for (auto &it : s) {
            int first = it.first;
            int second = it.second;
            if (mp[second] < mp[first]) {
                round--;
            }
        }

        mp[val1] = b;
        mp[val2] = a;
        swap(vec[a], vec[b]);

        for (auto &it : s) {
            int first = it.first;
            int second = it.second;
            if (mp[second] < mp[first]) {
                round++;
            }
        }

        cout << round << '\n';
    }

    return 0;
}