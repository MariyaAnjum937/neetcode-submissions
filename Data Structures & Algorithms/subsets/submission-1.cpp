class Solution {
public:
    void solve(vector<int>& nums, int idx, vector<int>& curr, vector<vector<int>>& ans){

        if(idx == nums.size()){
            ans.push_back(curr);
            return;
        }

        // first we pick the element at index
        curr.push_back(nums[idx]);
        solve(nums, idx+1, curr, ans);
        // now remove the element to not pick
        curr.pop_back();

        solve(nums, idx+1, curr, ans);
        

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        
        vector<vector<int>> ans;
        vector<int> curr;
        solve(nums, 0, curr, ans);

        return ans;
    }
};
