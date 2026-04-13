#include <bits/stdc++.h>
using namespace std;

vector<vector<int>> allSolutions;

bool isSafe(vector<int>& pos, int row, int col) {
    for (int c = 0; c < col; c++)
        if (pos[c] == row || abs(pos[c] - row) == abs(c - col))
            return false;
    return true;
}

void generateSolutions(int col, vector<int>& pos) {
    if (col == 8) {
        allSolutions.push_back(pos);
        return;
    }
    for (int row = 1; row <= 8; row++)
        if (isSafe(pos, row, col)) {
            pos[col] = row;
            generateSolutions(col + 1, pos);
        }
}

int main() {
    vector<int> pos(8);
    generateSolutions(0, pos);

    int caseNo = 1;
    while (cin >> pos[0]) {
        for (int i = 1; i < 8; i++) cin >> pos[i];
        int minMoves = 8;
        for (auto& sol : allSolutions) {
            int diff = 0;
            for (int i = 0; i < 8; i++)
                diff += (pos[i] != sol[i]);
            minMoves = min(minMoves, diff);
        }
        cout << "Case " << caseNo++ << ": " << minMoves << '\n';
    }
}




