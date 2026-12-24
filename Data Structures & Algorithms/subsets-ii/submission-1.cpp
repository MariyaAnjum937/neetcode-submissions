class Solution {
public:
    void solve(vector<int>& nums, int index, vector<int>& curr, vector<vector<int>>& ans ){

        if(index == nums.size()) {
            ans.push_back(curr);
            return;
        }

        curr.push_back(nums[index]);
        solve(nums, index+1, curr, ans);
        curr.pop_back();

        int idx = index+1;

        while(idx<nums.size() && nums[idx] == nums[idx-1]){
            idx++;
        }


        solve(nums, idx, curr, ans);



    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<int> curr;
        vector<vector<int>> ans;

        solve(nums, 0, curr, ans);

        return ans;


        
    }
};
