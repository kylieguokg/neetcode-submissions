class Solution {
private:
    vector<int> cache;
    int dfs(int n, int i){
        if (i >= n){
            // 1 if destination reached, 0 if overshot
            return i == n;
        }
        if (cache[i] != -1){
            return cache[i];
        }
        // for each stair, you can take 1 or 2 steps
        return cache[i] = dfs(n, i + 1) + dfs(n, i + 2);
    }

public:
    int climbStairs(int n) {
        cache.assign(n, -1);
        return dfs(n, 0);
    }
};
