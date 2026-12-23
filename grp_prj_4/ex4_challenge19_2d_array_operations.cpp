// Challenge 19: 2D Array Operations
#include <iostream>
using namespace std;

const int ROWS = 3;
const int COLS = 4;

int getTotal(const int a[][COLS], int rows) {
    int t = 0;
    for (int i = 0; i < rows; i++)
        for (int j = 0; j < COLS; j++) t += a[i][j];
    return t;
}

double getAverage(const int a[][COLS], int rows) {
    return static_cast<double>(getTotal(a, rows)) / (rows * COLS);
}

int getRowTotal(const int a[][COLS], int row) {
    int t = 0;
    for (int j = 0; j < COLS; j++) t += a[row][j];
    return t;
}

int getColumnTotal(const int a[][COLS], int rows, int col) {
    int t = 0;
    for (int i = 0; i < rows; i++) t += a[i][col];
    return t;
}

int getHighestInRow(const int a[][COLS], int row) {
    int h = a[row][0];
    for (int j = 1; j < COLS; j++) if (a[row][j] > h) h = a[row][j];
    return h;
}

int getLowestInRow(const int a[][COLS], int row) {
    int l = a[row][0];
    for (int j = 1; j < COLS; j++) if (a[row][j] < l) l = a[row][j];
    return l;
}

int main() {
    int data[ROWS][COLS] = { {3, 8, 1, 6}, {9, 2, 7, 4}, {5, 10, 12, 0} };

    cout << "Total of all values: " << getTotal(data, ROWS) << endl;
    cout << "Average of all values: " << getAverage(data, ROWS) << endl;
    for (int i = 0; i < ROWS; i++) {
        cout << "Row " << i << ": total = " << getRowTotal(data, i)
             << ", highest = " << getHighestInRow(data, i)
             << ", lowest = " << getLowestInRow(data, i) << endl;
    }
    for (int j = 0; j < COLS; j++)
        cout << "Column " << j << " total: " << getColumnTotal(data, ROWS, j) << endl;
    return 0;
}
