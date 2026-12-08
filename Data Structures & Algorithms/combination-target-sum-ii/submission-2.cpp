class Solution {
private:
    void dfs(vector<int>& candidates, vector<int>& cur, int i, int target, vector<vector<int>>& res) {
        if (target == 0){
            res.push_back(cur);
            return;
        }

        if (target < 0){
            return;
        }

        for (int j = i; j < candidates.size(); j++){
            if (candidates[j] > target){
                break;
            }

            if (j > i && candidates[j] == candidates[j - 1]){
                continue;
            }

            cur.push_back(candidates[j]);
            dfs(candidates, cur, j+1, target - candidates[j], res);
            cur.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end());

        vector<vector<int>> res;
        vector<int> cur;

        dfs(candidates, cur, 0, target, res);
        return res;
    }
};
