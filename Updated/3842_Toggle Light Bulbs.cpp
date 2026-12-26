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