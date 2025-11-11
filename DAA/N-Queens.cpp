/*
Assignment 4 (DAA)
N-Queens with first queen pre-placed (backtracking, concise)
*/

#include <bits/stdc++.h>
using namespace std;

int n, totalSolutions = 0;
int fixedRow, fixedCol;
vector<string> board;
vector<int> col, diag1, diag2; // col[c], diag1[r-c+n-1], diag2[r+c]

void printBoard() {
    for (auto &row : board) cout << row << "\n";
    cout << "\n";
}

void solve(int r) {
    if (r == n) { totalSolutions++; printBoard(); return; }
    if (r == fixedRow) { solve(r + 1); return; } // skip pre-placed row

    for (int c = 0; c < n; ++c) {
        if (col[c] || diag1[r - c + n - 1] || diag2[r + c]) continue;
        board[r][c] = 'Q';
        col[c] = diag1[r - c + n - 1] = diag2[r + c] = 1;

        solve(r + 1);

        board[r][c] = '.';
        col[c] = diag1[r - c + n - 1] = diag2[r + c] = 0;
    }
}

int main() {
    cout << "\nEnter value of N for N-Queens: ";
    cin >> n;

    cout << "\nEnter starting Queen position (row and column, 0-indexed): ";
    cin >> fixedRow >> fixedCol;
    cout << "\n";

    if (n <= 0 || fixedRow < 0 || fixedRow >= n || fixedCol < 0 || fixedCol >= n) {
        cout << "Invalid input!\n"; return 0;
    }

    board.assign(n, string(n, '.'));
    col.assign(n, 0);
    diag1.assign(2 * n - 1, 0);
    diag2.assign(2 * n - 1, 0);

    // place the fixed queen
    board[fixedRow][fixedCol] = 'Q';
    col[fixedCol] = diag1[fixedRow - fixedCol + n - 1] = diag2[fixedRow + fixedCol] = 1;

    cout << "Solving N-Queens: First Queen at (" << fixedRow << ", " << fixedCol << ")\n\n";
    solve(0);

    if (totalSolutions == 0) cout << "No Solution!\n";
    return 0;
}
