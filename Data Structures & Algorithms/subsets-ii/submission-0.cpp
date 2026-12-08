class Solution {
private:
    void dfs(vector<int>& nums, int i, vector<int>& subset, vector<vector<int>>& res, unordered_set<int>& used){
        if (i >= nums.size()){
            res.push_back(subset);
            return;
        }
        subset.push_back(nums[i]);
        dfs(nums, i + 1, subset, res, used);
        subset.pop_back();

        // skip all occurrences of the current element
        while (i + 1 < nums.size() && nums[i] == nums[i + 1]){
            i++;
        }

        // exclude current element
        dfs(nums, i + 1, subset, res, used);

    }


public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end());

        vector<vector<int>> res;
        vector<int> subset;
        unordered_set<int> used;

        dfs(nums, 0, subset, res, used);
        return res;
    }
};
