class Solution {
public:
    void solve(vector<int>& nums, int target, int idx, int sum, vector<int>& curr, vector<vector<int>>& ans){

        if(idx==nums.size() || sum > target){
            return;
        }
        if(sum == target){
            ans.push_back(curr);
            return;
        }

        // we pick the same idx until we achive target

        curr.push_back(nums[idx]);
        solve(nums, target, idx, sum+nums[idx], curr, ans);
        curr.pop_back();

        solve(nums, target, idx+1, sum, curr, ans);
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {

        vector<int> curr;
        vector<vector<int>> ans;
        solve(nums, target, 0, 0, curr, ans);

        return ans;
        
    }
};
