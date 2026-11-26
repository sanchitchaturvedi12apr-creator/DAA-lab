#include <iostream>
#include <vector>
#include <cstdlib>
using namespace std;

bool placeQueens(vector<int>& queenColumn, int row, int boardSize) {
    if (row == boardSize) {
        return true;
    }

    for (int column = 0; column < boardSize; ++column) {
        bool positionIsSafe = true;
        for (int previousRow = 0; previousRow < row; ++previousRow) {
            if (queenColumn[previousRow] == column ||
                abs(queenColumn[previousRow] - column) == row - previousRow) {
                positionIsSafe = false;
                break;
            }
        }

        if (positionIsSafe) {
            queenColumn[row] = column;
            if (placeQueens(queenColumn, row + 1, boardSize)) {
                return true;
            }
        }
    }
    return false;
}

int main() {
    int boardSize;
    cout << "Enter number of queens: ";
    cin >> boardSize;

    vector<int> queenColumn(boardSize, -1);
    if (!placeQueens(queenColumn, 0, boardSize)) {
        cout << "No solution exists.\n";
        return 0;
    }

    cout << "One solution (Q represents a queen):\n";
    for (int row = 0; row < boardSize; ++row) {
        for (int column = 0; column < boardSize; ++column) {
            cout << (queenColumn[row] == column ? "Q " : ". ");
        }
        cout << '\n';
    }
    return 0;
}
