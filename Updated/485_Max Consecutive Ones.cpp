class Solution {
public:
    int findMaxConsecutiveOnes(vector<int>& nums) {
        int n=nums.size();
        int cur=0, cnt=0;
        for(int i=0; i<n; i++){
            if(nums[i]==1){
                cur++;
                cnt=max(cnt, cur);

            }else cur=0;
        }
        return cnt;
    }
};