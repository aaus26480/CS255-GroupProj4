// 1. Input an array of N numbers and sort them in descending order.
#include <iostream>
#include <vector>
#include <algorithm>
#include <functional>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<double> a(n);
    cout << "Enter " << n << " numbers: ";
    for (auto &x : a) cin >> x;
    sort(a.begin(), a.end(), greater<double>());
    cout << "Descending: ";
    for (double x : a) cout << x << " ";
    cout << endl;
    return 0;
}
