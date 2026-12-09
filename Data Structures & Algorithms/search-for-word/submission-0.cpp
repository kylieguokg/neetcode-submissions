class Solution {

private:

    bool dfs(vector<vector<char>>& board, int x, int y, string& word, int i){
        if (x < 0 || x >= board[0].size() ||
            y < 0 || y >= board.size() || board[y][x] == '*'){
                return false;
            }
            cout << x << " " << y << " " << i << "\n";

        if (board[y][x] != word[i]){
           return false;
        }

        if (i + 1 == word.size()){
            return true;
        }
        
        char temp = board[y][x];
        board[y][x] = '*'; // mark visited
    

        bool found = (dfs(board, x + 1, y, word, i + 1) ||
            dfs(board, x - 1, y, word, i + 1) ||
            dfs(board, x, y + 1, word, i + 1) ||
            dfs(board, x, y - 1, word, i + 1));
        

        board[y][x] = temp;

        return found;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        for  (int x = 0; x < board[0].size(); x++){
            for (int y = 0; y < board.size(); y++){
                if (dfs(board, x, y, word, 0)){
                    return true;
                }
            }
        }
        return false;
    }
};
