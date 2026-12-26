class Solution {
public:
    bool isPal(string s){
        int n = s.length();
        for(int i=0; i<n/2; i++){
            if(s[i] != s[n-i-1]) return false;
        }
        return true;
    }
    void paPar(string s, int idx, vector<string>& str, vector<vector<string>>& ans){
        if(idx==s.length()){
            ans.push_back(str);
            return;
        }

        for(int i=idx; i<s.length(); i++){

            string part = s.substr(idx, i-idx+1);
            if(isPal(part)){
                str.push_back(part);
                paPar(s, i+1, str, ans);
                str.pop_back();
            }   
        }

        
    }
    vector<vector<string>> partition(string s) {

    vector<string> str;
    vector<vector<string>> ans;

    paPar(s, 0, str, ans);

    return ans;
}
};
