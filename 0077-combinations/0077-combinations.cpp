class Solution {
public:
    void solverFn(int n, int k, int index, vector<int>& pairs, vector<vector<int>>&ans){
        if(k == 0){
            ans.push_back(pairs);
            return;
        }
        for(int i = index; i<=n; i++){
            pairs.push_back(i);
            solverFn(n, k-1, i + 1, pairs, ans);
            pairs.pop_back();
        }
    }

    vector<vector<int>> combine(int n, int k) {
        vector<int> pairs;
        vector<vector<int>>ans;
        solverFn(n, k, 1, pairs, ans);
        return ans;
    }
};