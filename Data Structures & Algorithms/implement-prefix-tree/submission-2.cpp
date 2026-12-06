class PrefixTree {
private:
    struct Node {
        bool isLastNode = false;
        unordered_map<char, Node*> children;
    };
    Node* root;

    Node* getLastNode(const string& word){
        Node* cursor = root;

        for (char c : word){
            auto it = cursor->children.find(c);

            if (it == cursor->children.end()){
                return nullptr;
            }

            cursor = it->second;
        }

        return cursor;
    }

public:
    PrefixTree() {
        root = new Node();
    }
    
    void insert(string word) {
        Node* prev = root;

        for (char c : word){
            Node*& cur = prev->children[c];

            if (!cur){
                cur = new Node();
            }
            prev = cur;
        }

        prev->isLastNode = true;
    }
    
    bool search(string word) {
        Node* lastNode = getLastNode(word);
        return lastNode && lastNode->isLastNode;
    }
    
    bool startsWith(string prefix) {
        return getLastNode(prefix) != nullptr;
    }
};
