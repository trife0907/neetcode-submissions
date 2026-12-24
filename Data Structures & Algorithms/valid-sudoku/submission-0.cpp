class Solution {
public:
    bool isValidSudoku(vector<vector<char>>& board) {
        // Declare array of sets for rows, cols, and squares
        unordered_set<char> rows[9];
        unordered_set<char> cols[9];
        unordered_set<char> squares[9];

        for (int i = 0; i < 9; i++) {
            for (int j = 0; j < 9; j++) {
                if (board[i][j] == '.') continue; // Skip the filler characters

                int squareIndex = (i / 3) * 3 + (j / 3); // Calculate which square the number belongs to

                // Check if any of the sets contain the current number
                if (rows[i].contains(board[i][j]) ||
                    cols[j].contains(board[i][j]) ||
                    squares[squareIndex].contains(board[i][j])) {
                    return false;
                }

                // Add the number to the sets if not found
                rows[i].insert(board[i][j]);
                cols[j].insert(board[i][j]);
                squares[squareIndex].insert(board[i][j]);
            }
        }

        return true;
    }
};
