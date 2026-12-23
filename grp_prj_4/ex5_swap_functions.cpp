// 5. Given a square matrix, write two functions to swap two rows and two columns.
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

typedef vector<vector<double>> Matrix;

bool swapRows(Matrix &m, int r1, int r2) {
    int n = m.size();
    if (r1 < 0 || r1 >= n || r2 < 0 || r2 >= n) return false;
    swap(m[r1], m[r2]);
    return true;
}

bool swapColumns(Matrix &m, int c1, int c2) {
    int n = m.size();
    if (c1 < 0 || c1 >= n || c2 < 0 || c2 >= n) return false;
    for (int i = 0; i < n; i++) swap(m[i][c1], m[i][c2]);
    return true;
}

void print(const Matrix &m) {
    for (const auto &row : m) {
        for (double x : row) cout << x << " ";
        cout << "\n";
    }
}

int main() {
    int n, a, b;
    cout << "Enter n: ";
    if (!(cin >> n) || n <= 0) return 1;
    Matrix m(n, vector<double>(n));
    cout << "Enter " << n << "x" << n << " matrix:\n";
    for (auto &row : m) for (auto &x : row) cin >> x;

    cout << "Rows to swap (0-based): ";
    cin >> a >> b;
    if (!swapRows(m, a, b)) cout << "Invalid row index\n";
    else { cout << "After swapping rows:\n"; print(m); }

    cout << "Columns to swap (0-based): ";
    cin >> a >> b;
    if (!swapColumns(m, a, b)) cout << "Invalid column index\n";
    else { cout << "After swapping columns:\n"; print(m); }
    return 0;
}
