
#include <print>
class Solution {

private:
    void dfs(vector<int>& nums, vector<int>& cur, vector<vector<int>>& res, vector<bool>& used){
        if (cur.size() == nums.size()){
            res.push_back(cur);
            return;
        }

        for (int j = 0; j < nums.size(); j++){
            if (used[j]){
                continue;
            }
            used[j] = true;
            cur.push_back(nums[j]);

            dfs(nums, cur, res, used);

            cur.pop_back();
            used[j] = false;
        }
    }
public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> res;
        vector<int> cur;
        vector<bool> used(nums.size(), false);

        dfs(nums, cur, res, used);
        return res;
    }
};
