struct Node {
    Node* links[26];
    bool isEnd = false;
    Node() {
        for (int i = 0; i < 26; i++) links[i] = nullptr;
    }
};

class PrefixTree {
    Node* root;
public:
    PrefixTree() {
        root=new Node();
    }
    
    void insert(string word) {
        Node* node=root;
        for(char c:word){
            int index=c-'a';
            if(node->links[index]==nullptr){
                node->links[index]=new Node();
            }    
            node=node->links[index];
        }
        node->isEnd=true;
    }
    
    bool search(string word) {
        Node* node=root;
        for(char c:word){
            int index=c-'a';
            if(node->links[index]==nullptr){
                return false;
            }
            node=node->links[index];
        }
        return node->isEnd;
    }
    
    bool startsWith(string prefix) {
        Node* node=root;
        for(char c:prefix){
            int index=c-'a';
            if(node->links[index]==nullptr){
                return false;
            }
            node=node->links[index];
        }
        return true;
    }
};