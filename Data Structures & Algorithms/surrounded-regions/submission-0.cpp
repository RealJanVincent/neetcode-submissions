class Solution {
public:
    void solve(vector<vector<char>>& board) {
    // Explore edges
    for (int i = 0; i < board[0].size(); i++) {
        if (board[0][i] == 'O') {
            bfs(board, 0, i);
        }
    }
    for (int i = 1; i < board.size(); i++) {
        if (board[i][0] == 'O') {
            bfs(board, i, 0);
        }
    }
    for (int i = 1; i < board.size(); i++) {
        if (board[i][board[0].size() - 1] == 'O') {
            bfs(board, i, board[0].size() - 1);
        }
    }
    for (int i = 1; i < board[0].size(); i++) {
        if (board[board.size() - 1][i] == 'O') {
            bfs(board, board.size() - 1, i);
        }
    }

    // Clean up the board.
    for (int i = 0; i < board.size(); i++) {
        for (int j = 0; j < board[0].size(); j++) {
            if (board[i][j] == 'I') {
                board[i][j] = 'O';
            } else if (board[i][j] == 'O') {
                board[i][j] = 'X';
            }
        }
    }
}

void bfs(vector<vector<char>>& board, int i, int j) {
    board[i][j] = 'I';
    if (i - 1 >= 0 && board[i - 1][j] == 'O') {
        bfs(board, i - 1, j);
    }
    if (i + 1 < board.size() && board[i + 1][j] == 'O') {
        bfs(board, i + 1, j);
    }
    if (j - 1 >= 0 && board[i][j - 1] == 'O') {
        bfs(board, i, j - 1);
    }
    if (j + 1 < board[0].size() && board[i][j + 1] == 'O') {
        bfs(board, i, j + 1);
    }
}

};
