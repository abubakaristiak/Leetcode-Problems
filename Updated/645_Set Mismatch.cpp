class Solution {
public:
    vector<int> findErrorNums(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int n=nums.size();
        vector<int> res;

        int dep=0, nai=0;
        for(int i=0; i<n-1; i++){
            if(nums[i]==nums[i+1]){
                dep=nums[i];
            }
        }
        for(int i=1; i<=n; i++){
            if(find(nums.begin(), nums.end(),i)==nums.end()){
                nai=i;
                break;
            }
        }
        res.push_back(dep);
        res.push_back(nai);
        return res;
    }
};