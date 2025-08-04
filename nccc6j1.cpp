#include <bits/stdc++.h>

using namespace std;

int a, b;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> a >> b;
    if (a > b) {
        cout << "CS452\n";
    } else if (b > a) {
        cout << "PHIL145\n";
    }
}