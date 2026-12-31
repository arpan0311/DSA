class Trie {
public:
    struct trieNode {
        bool isEndOfWord;
        trieNode* children[26];
    };

    trieNode* getNode() {
        trieNode* newNode = new trieNode();
        newNode->isEndOfWord = false;
        for (int i = 0; i < 26; i++) {
            newNode->children[i] = nullptr;
        }
        return newNode;
    }

    trieNode* root;

    Trie() {
        root = getNode();
    }

    void insert(string word) {
        trieNode* crawler = root;
        for (int i = 0; i < word.size(); i++) {
            char ch = word[i];
            int idx = ch - 'a';
            if (crawler->children[idx] == NULL) {
                crawler->children[idx] = getNode();
            }
            crawler = crawler->children[idx];
        }
        crawler->isEndOfWord = true;
    }

    bool search(string word) {
        trieNode* crawler = root;
        for (int i = 0; i < word.size(); i++) {
            char ch = word[i];
            int idx = ch - 'a';
            if (crawler->children[idx] == nullptr) {
                return false;
            }
            crawler = crawler->children[idx];
        }

        if (crawler != nullptr && crawler->isEndOfWord) {
            return true;
        }
        return false;
    }

    bool startsWith(string word) {
        trieNode* crawler = root;
        for (int i = 0; i < word.size(); i++) {
            char ch = word[i];
            int idx = ch - 'a';
            if (crawler->children[idx] == nullptr) {
                return false;
            }
            crawler = crawler->children[idx];
        }
        return true;
    }
};