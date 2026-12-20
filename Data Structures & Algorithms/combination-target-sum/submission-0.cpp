class Solution {
public:
    void helper(vector<int>& nums, int target, int sum, int idx, vector<int>& curr, vector<vector<int>>& ans){

        if(sum == target){
            ans.push_back(curr);
            return;
        }
        if(idx == nums.size() || sum > target){
            return;
        }

        curr.push_back(nums[idx]);
        sum += nums[idx];
        helper(nums, target, sum, idx, curr, ans);
        sum -= nums[idx];
        curr.pop_back();

        helper(nums, target, sum, idx+1, curr, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {

        
        vector<int> curr;
        vector<vector<int>> ans;
        helper(nums, target, 0, 0, curr, ans);
        return ans;

        
    }
};
