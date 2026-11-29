class Solution {
public:
    void solverFn(vector<int>& nums, int index, int target, int symbol, int &ans){
        if(index == nums.size()) {
         if(target == 0) ans++;
        return;
        }
            solverFn(nums, index+1, target-nums[index], 0, ans);
            solverFn(nums, index+1, target+nums[index], 1, ans);  
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int ans = 0;
        solverFn(nums, 0, target, 0, ans);
        return ans;
    }
};