#include <bits/stdc++.h>
using namespace std;

bool isSafe(vector<vector<int>>& board, int row, int col) {
    // check column
    for (int i = 0; i < 8; i++)
        if (board[i][col] == 1 && i != row)
            return false;

    // main diagonal
    for (int i = 0; i < 8; i++) {
        int r = i, c = col - (row - i);
        if (r >= 0 && r < 8 && c >= 0 && c < 8 && board[r][c] == 1 && r != row)
            return false;
    }

    // anti-diagonal
    for (int i = 0; i < 8; i++) {
        int r = i, c = col + (row - i);
        if (r >= 0 && r < 8 && c >= 0 && c < 8 && board[r][c] == 1 && r != row)
            return false;
    }

    return true;
}

bool solve(vector<vector<int>>& board, int row) {
    if (row == 8) return true;

    // if this row already has a queen, skip to next
    for (int col = 0; col < 8; col++) {
        if (board[row][col] == 1) {
            if (!isSafe(board, row, col)) return false;
            return solve(board, row + 1);
        }
    }

    // otherwise try placing one
    for (int col = 0; col < 8; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;
            if (solve(board, row + 1)) return true;
            board[row][col] = 0;
        }
    }
    return false;
}

int main() {
    int k;
    cin >> k;

    vector<vector<int>> board(8, vector<int>(8, 0));

    for (int i = 0; i < k; i++) {
        int r, c;
        cin >> r >> c;
        board[r][c] = 1;
    }

    solve(board, 0);

    for (int i = 0; i < 8; i++) {
        for (int j = 0; j < 8; j++)
            cout << (board[i][j] ? 'Q' : '.');
        cout << "\n";
    }
}
