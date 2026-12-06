class Solution {
private:
    struct Node {
        Node* children[26] = {};
        string word;
    };
    Node* root;
    vector<string> found;
    int width;
    int length;

    void insert(const string& word){
        Node* cur = root;

        for (char c : word){
            Node*& child = cur->children[c - 'a'];

            if (!child){
                child = new Node();
            }

            cur = child;
        }

        cur->word = word;
    }

    void dfs(vector<vector<char>>& board, int x, int y, Node* cur){
        if (y < 0 || y >= length || x < 0 || x >= width || board[y][x] == '#'){
            return;
        }

        char c = board[y][x];
        Node* child = cur->children[c - 'a'];

        // no child contains this prefix
        if (!child){
            return;
        }
        
        // found complete word
        if (!child->word.empty()){
            found.push_back(child->word);
            child->word.clear();
        }

        board[y][x] = '#'; // mark visited

        dfs(board, x - 1, y, child);
        dfs(board, x + 1, y, child);
        dfs(board, x, y - 1, child);
        dfs(board, x, y + 1, child);

        board[y][x] = c; // backtrack
    }

public:
    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        root = new Node();
        found.clear();

        length = board.size();
        width = board[0].size();

        for (const string& word : words){
            insert(word);
        }

        for (int y = 0; y < length; y++){
            for (int x = 0; x < width; x++){
                dfs(board, x, y, root);
            }
        }

        return found;
    }
};
