// 3. Input an array of N elements, find the indices of the elements with the minimum value.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<double> a(n);
    cout << "Enter " << n << " numbers: ";
    for (auto &x : a) cin >> x;
    double mn = a[0];
    for (double x : a) if (x < mn) mn = x;
    cout << "Minimum value " << mn << " at index(es): ";
    for (int i = 0; i < n; i++) if (a[i] == mn) cout << i << " ";
    cout << endl;
    return 0;
}
