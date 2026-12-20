class Solution {
public:
    void helper(vector<int>& candidates, int target, int idx, vector<int>& curr, vector<vector<int>>& ans){

        if(target == 0){
            ans.push_back(curr);
            return;
        }
        if(target<0 || idx == candidates.size()){
            return;
        }

        curr.push_back(candidates[idx]);
        helper(candidates, target-candidates[idx], idx+1, curr, ans);
        curr.pop_back();

        int next = idx + 1;
        while(next < candidates.size() && candidates[next] == candidates[idx]){
            next++;
        }

        helper(candidates, target, next, curr, ans);
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> curr;
        helper(candidates, target, 0, curr, ans);
        return ans;

        
    }
};
