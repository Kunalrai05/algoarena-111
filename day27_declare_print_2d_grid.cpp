#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows, cols;
    cin >> rows >> cols;

    if (rows <= 0 || cols <= 0) {
        cout << "Invalid grid dimensions\n";
        return 0;
    }

    vector<vector<int>> grid(rows, vector<int>(cols));

    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            cin >> grid[r][c];
        }
    }

    // print row by row
    for (int r = 0; r < rows; r++) {
        for (int c = 0; c < cols; c++) {
            if (c > 0) cout << " ";
            cout << grid[r][c];
        }
        cout << "\n";
    }

    return 0;
}
