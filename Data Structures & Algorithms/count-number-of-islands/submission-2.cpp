class Solution {
private:
    bool isIsland(vector<vector<char>>& grid, int r, int c){
        if (r < 0 || r >= grid.size() || c < 0 || c >= grid[0].size() || grid[r][c] == '*'){
            return 0;
        }

        if (grid[r][c] == '0'){
            return false;
        }
        grid[r][c] = '*'; // mark visited

        isIsland(grid, r - 1, c);
        isIsland(grid, r + 1, c);
        isIsland(grid, r, c - 1);
        isIsland(grid, r, c + 1);

        return true;
    }
public:
    int numIslands(vector<vector<char>>& grid) {
        if (grid.empty() || grid[0].empty()){
            return 0;
        }

        int numIslands = 0;
        for (int c = 0; c < grid[0].size(); c++){
            for (int r = 0; r < grid.size(); r++){
                if (isIsland(grid, r, c)){
                    numIslands++;
                }
            }
        }
        return numIslands;
    }
};
