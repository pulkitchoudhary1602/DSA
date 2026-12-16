class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<string>> ans;
        vector<string> board(n, string(n, '.'));
        solve(0, board, ans, n);
        return ans;
    }

    void solve(int col, vector<string>& board, vector<vector<string>>& ans, int n) {
        if (col == n) {
            ans.push_back(board);
            return;
        }
        for (int row = 0; row < n; row++) {
            if (safe(row, col, board, n)) {
                board[row][col] = 'Q';
                solve(col + 1, board, ans, n);
                board[row][col] = '.';
            }
        }
    }

    bool safe(int row, int col, const vector<string>& board, int n) {
        int r = row, c = col;

        while (r >= 0 && c >= 0) {      // upper left diagonal
            if (board[r][c] == 'Q') return false;
            r--;
            c--;
        }

        r = row;
        c = col;
        while (c >= 0) {                // same row, to the left
            if (board[r][c] == 'Q') return false;
            c--;
        }

        r = row;
        c = col;
        while (r < n && c >= 0) {       // lower left diagonal
            if (board[r][c] == 'Q') return false;
            r++;
            c--;
        }
        return true;
    }
};