#include <iostream>
using namespace std;

int sum2D(int** m, int row, int col) {
    int sum = 0;
    for (int i = 0; i < row; i++) {
        int* row = *(m + i);
        for (int j = 0; j < col; j++) {
            sum += row[j];
        }
    }
    return sum;
}

int main() {
    int rows, cols;
    cin >> rows >> cols;

    int** matrix = new int*[rows];
    for (int i = 0; i < rows; i++) {
        matrix[i] = new int[cols];
        for (int j = 0; j < cols; j++) {
            cin >> matrix[i][j];
        }
    }
    cout << sum2D(matrix, rows, cols) << endl;
    for (int i = 0; i < rows; i++) {
        delete[] matrix[i];
    }
    delete[] matrix;
    return 0;
}

//
// Created by Shahzodaxon Anvarova on 18/11/25.
//