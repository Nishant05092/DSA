#include <bits/stdc++.h>
using namespace std;

class Solution {
    int m, n;
    vector<vector<bool>> visited;

    bool dfs(vector<vector<char>>& board, string& word,
             int i, int j, int index) {
        if (index == word.size()) return true;

        if (i < 0 || j < 0 || i >= m || j >= n ||
            visited[i][j] || board[i][j] != word[index])
            return false;

        visited[i][j] = true;

        bool found = dfs(board, word, i + 1, j, index + 1) ||
                     dfs(board, word, i - 1, j, index + 1) ||
                     dfs(board, word, i, j + 1, index + 1) ||
                     dfs(board, word, i, j - 1, index + 1);

        visited[i][j] = false;
        return found;
    }

public:
    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();
        visited.assign(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (dfs(board, word, i, j, 0)) return true;
            }
        }
        return false;
    }
};