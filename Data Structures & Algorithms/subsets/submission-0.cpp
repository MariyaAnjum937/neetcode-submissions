class Solution {
public:
    void helper(vector<int>& nums, int index, vector<int>& current, vector<vector<int>>& ans){
        // base condition
        if(index == nums.size()){
            ans.push_back(current);
            return;
        }

        // include the element at index i
        current.push_back(nums[index]);

        helper(nums, index+1, current, ans);

        // backtrack
        current.pop_back();

        helper(nums, index+1, current, ans);

    }
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> current;
        vector<vector<int>> ans;

        helper(nums, 0, current, ans);
        return ans;
    }
};
