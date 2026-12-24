class Solution {
public:

    void solve(vector<int>& nums, int target, int idx, int sum, vector<int>& curr, vector<vector<int>>& ans ){

        if(sum == target) {
            ans.push_back(curr);
            return;
        }
        if(sum > target || idx == nums.size()){
            return;
        }
        

        // pick the element

        curr.push_back(nums[idx]);
        solve(nums, target, idx+1, sum+nums[idx], curr, ans);
        curr.pop_back();

        // now to avoid duplicate combinations, we just do not travel the same element

        while(idx+1 < nums.size() && nums[idx] == nums[idx+1]) {
        idx++;
    }

        solve(nums, target, idx+1, sum, curr, ans);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        
        sort(candidates.begin(), candidates.end());

        vector<int> curr;
        vector<vector<int>> ans;

        solve(candidates, target, 0, 0, curr, ans);
        return ans;



    }
};
