class WordDictionary {
private: 
    struct Node {
        bool isEndOfWord = false;
        unordered_map<char, Node*> children;
    };
    Node* root;

    bool search(Node* start, const string& word, int startIdx) {
        Node* cursor = start;

        for (int i = startIdx; i < word.size(); i++){
            char c = word[i];
            if (c == '.'){
                for (const auto& [ch, node] : cursor->children){
                    // cout << ch << " " << word.substr(i + 1, word.size() - i) << "\n";
                    if (search(node, word, i + 1)){
                        return true;
                    }
                }
                return false;
            }
            
            auto it = cursor->children.find(c);
            if (it == cursor->children.end()){
                return false;
            }
            cursor = it->second;
        }

        return cursor->isEndOfWord;
        
    }

public:
    WordDictionary() {
        root = new Node();
    }
    
    void addWord(string word) {
        Node* prev = root;

        for (char c : word){
            Node*& cur = prev->children[c];

            if (!cur){
                cur = new Node();
            }
            prev = cur;
        }
        prev->isEndOfWord = true;
    }
    
    bool search(string word) {
        return search(root, word, 0);
    }
};
