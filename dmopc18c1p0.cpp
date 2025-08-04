#include <bits/stdc++.h>

using namespace std;

int a, b, c;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> a >> b >> c;
    if (a <= b && b <= c) {
        cout << "Good job!\n";
    } else {
        cout << "Try again!\n";
    }
}