#include <bits/stdc++.h>

using namespace std;

int s, x;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> s >> x;
    if (3 * s + 22 <= x) {
        cout << "Yes it fits!\n";
    } else {
        cout << "No, it's too small :(\n";
    }
}