// 2. Input an array of N integers, print the elements divisible by the first element.
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n;
    cout << "Enter N: ";
    if (!(cin >> n) || n <= 0) return 1;
    vector<int> a(n);
    cout << "Enter " << n << " integers: ";
    for (auto &x : a) cin >> x;
    if (a[0] == 0) {
        cout << "First element is 0; division by zero is undefined.\n";
        return 1;
    }
    cout << "Elements divisible by " << a[0] << ": ";
    for (int x : a) if (x % a[0] == 0) cout << x << " ";
    cout << endl;
    return 0;
}
