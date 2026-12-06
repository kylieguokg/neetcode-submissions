class PrefixTree {
private:
    struct Node {
        char c;
        bool isLastNode = false;
        unordered_map<char, Node*> children;
        
        Node (char ch) : c(ch) {
        }
    };
    Node* root;

    Node* getLastNode(string word){
        Node* cursor = root;
        int i = 0;

        while (cursor && i < word.size()){
            auto it = cursor->children.find(word[i]);

            if (it != cursor->children.end()){
                cursor = it->second;
            } else {
                return nullptr;
            } 

            if (i == word.size() - 1){
                return cursor;
            }

            i++;
        }

        return nullptr;
    }

public:
    PrefixTree() {
        root = new Node('*');
    }
    
    void insert(string word) {
        Node* prev = root;
        int i = 0;

        while (prev && i < word.size()){
            auto it = prev->children.find(word[i]);

            Node* node;
            if (it != prev->children.end()){
                node = it->second;
            } else {
                node = new Node(word[i]);
            }
            prev->children[word[i]] = node;
            prev = node;

            
            if (i == word.size() - 1){
                prev->isLastNode = true;
            }

            i++;
        }
    }
    
    bool search(string word) {
        Node* lastNode = getLastNode(word);
        return lastNode && lastNode->isLastNode;
    }
    
    bool startsWith(string prefix) {
        return getLastNode(prefix);
    }
};
