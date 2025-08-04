#include <bits/stdc++.h>
using namespace std;

double a, b;


int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> a >> b;
    if (a == 0 && b == 0) {
        cout << "indeterminate\n";
        return 0;
    }
    if (a == 0) {
        cout << "undefined\n";
        return 0;
    }
    cout << fixed << setprecision(2) << (-b / a) << "\n";
}