#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    // Input size
    cin >> rows >> cols;

    int matrix[100][100];

    // Input matrix
    for(int i = 0; i < rows; i++) {
        for(int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }

    // Wave Print
    for(int j = 0; j < cols; j++) {
        if(j % 2 == 0) {
            // Top to Bottom
            for(int i = 0; i < rows; i++) {
                cout << matrix[i][j] << " ";
            }
        } else {
            // Bottom to Top
            for(int i = rows - 1; i >= 0; i--) {
                cout << matrix[i][j] << " ";
            }
        }
    }

    return 0;
}