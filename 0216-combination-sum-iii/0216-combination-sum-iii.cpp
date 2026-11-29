class Solution {
public:
    void combination(int start, int k, int n, vector<int> &comb, vector<vector<int>>& ans){
        if(k == 0 && n == 0){
            ans.push_back(comb);
            return;
        }
        
        if(k == 0 || n <= 0) return;

        for(int i=start; i<=9; i++){
            if(i <= n){
                comb.push_back(i);
                combination(i+1, k-1, n-i, comb, ans);
                comb.pop_back();
            }
        }
    }
    vector<vector<int>> combinationSum3(int k, int n) {
        vector<int>comb;
        vector<vector<int>> ans;
        combination(1, k, n, comb, ans);
        return ans;
    }
};