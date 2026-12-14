
class WordDictionary {

    struct Node {
        Node* links[26] = {};
        bool isEnd = false;
    };

    Node* root;

    // DFS SEARCH
    bool dfs(Node* node, string& word, int index) {

        // Reached end of search word
        if (index == word.size()) {
            return node->isEnd;
        }

        // If current character is '.'
        if (word[index] == '.') {

            // Try all 26 possible characters
            for (int i = 0; i < 26; i++) {

                if (node->links[i] != nullptr) {

                    if (dfs(node->links[i], word, index + 1)) {
                        return true;
                    }
                }
            }

            return false;
        }

        // If character is a normal alphabet
        int i = word[index] - 'a';

        if (node->links[i] == nullptr) {
            return false;
        }

        return dfs(node->links[i], word, index + 1);
    }

public:

    WordDictionary() {
        root = new Node();
    }

    // INSERT WORD
    void addWord(string word) {

        Node* node = root;

        for (char c : word) {

            int i = c - 'a';

            if (node->links[i] == nullptr) {
                node->links[i] = new Node();
            }

            node = node->links[i];
        }

        node->isEnd = true;
    }

    // SEARCH WORD
    bool search(string word) {
        return dfs(root, word, 0);
    }
};
