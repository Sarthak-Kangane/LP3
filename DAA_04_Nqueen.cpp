#include <iostream>
#include <vector>
using namespace std;

#define N 4  // You can change N as needed

// Function to print the board
void printBoard(vector<vector<int> >& board) {
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < N; j++)
            cout << board[i][j] << " ";
        cout << endl;
    }
    cout << endl;
}

// Check if a queen can be placed at board[row][col]
bool isSafe(vector<vector<int> >& board, int row, int col) {
    int i, j;

    // Check column above
    for (i = 0; i < row; i++)
        if (board[i][col])
            return false;

    // Check upper-left diagonal
    for (i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;

    // Check upper-right diagonal
    for (i = row - 1, j = col + 1; i >= 0 && j < N; i--, j++)
        if (board[i][j])
            return false;

    return true;
}

// Backtracking function
bool solveNQ(vector<vector<int> >& board, int row) {
    if (row >= N)  // All queens placed
        return true;

    for (int col = 0; col < N; col++) {
        if (isSafe(board, row, col)) {
            board[row][col] = 1;  // Place queen

            if (solveNQ(board, row + 1))  // Recurse
                return true;

            board[row][col] = 0;  // Backtrack
        }
    }
    return false;  // No place found
}

int main() {
    vector<vector<int> > board(N, vector<int>(N, 0));

    // Place the first queen manually
    board[0][1] = 2;  // For example, first queen at (0, 1)

    // Start solving from next row
    if (solveNQ(board, 1))
        printBoard(board);
    else
        cout << "No solution exists";

    return 0;
}
