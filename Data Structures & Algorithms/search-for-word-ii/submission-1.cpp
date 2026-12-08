class Solution {
public:
    struct TrieNode {
        TrieNode* children[26];
        string word;

        TrieNode() {
            for (int i = 0; i < 26; i++) {
                children[i] = nullptr;
            }
            word = "";
        }
    };

    TrieNode* root = new TrieNode();

    void insert(string& w) {
        TrieNode* curr = root;
        for (char ch : w) {
            int idx = ch - 'a';
            if (curr->children[idx] == nullptr) {
                curr->children[idx] = new TrieNode();
            }
            curr = curr->children[idx];
        }
        curr->word = w;
    }

    void dfs(vector<vector<char>>& board, int r, int c, TrieNode* parent, vector<string>& result) {
        if (r < 0 || c < 0 || r >= board.size() || c >= board[0].size()) {
            return;
        }

        char ch = board[r][c];
        if (ch == '#' || parent->children[ch - 'a'] == nullptr) {
            return;
        }

        TrieNode* curr = parent->children[ch - 'a'];

        if (curr->word != "") {
            result.push_back(curr->word);
            curr->word = "";
        }

        board[r][c] = '#';

        dfs(board, r, c + 1, curr, result); // Right
        dfs(board, r + 1, c, curr, result); // Down
        dfs(board, r, c - 1, curr, result); // Left
        dfs(board, r - 1, c, curr, result); // Up

        board[r][c] = ch;

        bool hasChild = false;
        for (int i = 0; i < 26; i++) {
            if (curr->children[i] != nullptr) {
                hasChild = true;
                break;
            }
        }
        if (!hasChild && curr->word == "") {
            parent->children[ch - 'a'] = nullptr;
        }
    }

    vector<string> findWords(vector<vector<char>>& board, vector<string>& words) {
        for (string& w : words) {
            insert(w);
        }

        vector<string> result;
        int rows = board.size();
        int cols = board[0].size();

        for (int r = 0; r < rows; r++) {
            for (int c = 0; c < cols; c++) {
                if (root->children[board[r][c] - 'a'] != nullptr) {
                    dfs(board, r, c, root, result);
                }
            }
        }

        return result;
    }
};
