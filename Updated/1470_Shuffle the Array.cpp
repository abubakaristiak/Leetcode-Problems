class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> first(n), second(n);
        for(int i=0; i<n; i++){
            first[i]=(nums[i]);
        }
        for(int i=0; i<n; i++){
            second[i]=(nums[i+n]);
        }
        vector<int> ans(2*n);
        for(int i=0; i<2*n; i++){
            if(i%2==0){
                ans[i]=first[i/2];
            }else ans[i]=second[i/2];
        }
        return ans;
    }
};


// another approach: 
class Solution {
public:
    vector<int> shuffle(vector<int>& nums, int n) {
        vector<int> ans;
        for(int i=0; i<n; i++){
            ans.push_back(nums[i]);
            ans.push_back(nums[i+n]);
        }
        return ans;
    }
};