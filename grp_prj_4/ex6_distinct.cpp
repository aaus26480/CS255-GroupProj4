// 6. Given a vector of N integers, print the distinct numbers (remove duplicates).
#include <iostream>
#include <vector>
#include <set>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<int> v(n);
    cout << "Enter " << n << " integers: ";
    for (auto &x : v) cin >> x;
    set<int> s(v.begin(), v.end());
    cout << "Distinct numbers: ";
    for (int x : s) cout << x << " ";
    cout << endl;
    return 0;
}
