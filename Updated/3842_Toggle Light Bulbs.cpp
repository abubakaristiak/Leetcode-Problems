// Author: Abu Bakar Istiak
#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define MOD 1000000007

void solve() {
    int n; cin >> n;
    vector<int> v(n);
    for(int i=0; i<n; i++){
        cin >> v[i];
    }

    map<int,int> mp;
    for(int val:v){
        mp[val]++;
    }

    vector<int> res;
    for(auto it:mp){
        if((it.second)%2!=0){
            res.push_back(it.first);
        }
    }
    for(int val:res){
        cout << val << " ";
    }

}


class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int> mp;
        for(int val:bulbs){
            mp[val]++;
        }

        vector<int> res;
        for(auto it:mp){
            if((it.second)%2!=0){
                res.push_back(it.first);
            }
        }
        return res;
    }
};



int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t = 1;
    // cin >> t;
    while (t--) {
        solve();
    }
    return 0;
}