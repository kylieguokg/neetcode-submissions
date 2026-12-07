class Solution {
private:
    vector<int> cache;

    int dfs(int i, const vector<int>& cost){
        if (i >= cost.size()){
            return 0;
        }

        if (cache[i] != -1){
            return cache[i];
        }

        return cache[i] = cost[i] + min(dfs(i + 1, cost), dfs(i + 2, cost));   
    }


public:
    int minCostClimbingStairs(vector<int>& cost) {
        cache.assign(cost.size(), -1);
        return min(dfs(0, cost), dfs(1, cost));
    }
};
