class Solution {
public:
    vector<int> smallerNumbersThanCurrent(vector<int>& nums) {
        int cnt=0, n=nums.size();
        vector<int> res;
        for(int i=0; i<n; i++){
            for(int j=0; j<n; j++){
                if(nums[j]<nums[i]){
                    cnt++;
                }
            }
            res.push_back(cnt);
            cnt=0;
        }
        return res;
    }
};