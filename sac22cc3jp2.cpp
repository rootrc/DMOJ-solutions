#include <bits/stdc++.h>

using namespace std;

int x1, y_1, x2, y2;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> x1 >> y_1 >> x2 >> y2;
    if (x1 == x2) {
        cout << "y-axis";
    } else if (y_1 == y2) {
        cout << "x-axis";
    } else {
        cout << "neither\n";
    }
}