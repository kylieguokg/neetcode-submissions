class Solution {
private:
    void dfs(vector<int>& nums, int i, int target,
    vector<int>& combo,
    vector<vector<int>>& res){
        if (target == 0){
            res.push_back(combo);
            return;
        }

        if (target < 0){
            return;
        }

        for (int j = i; j < nums.size(); j++){
            combo.push_back(nums[j]);
            dfs(nums, j, target - nums[j], combo, res);
            combo.pop_back();
        }
    }

public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<vector<int>> res;
        vector<int> combo;
        dfs(nums, 0, target, combo, res);
        return res;        
    }
};
