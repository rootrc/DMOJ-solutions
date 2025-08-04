#include <bits/stdc++.h>

using namespace std;

int a, b, c;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> a >> b >> c;
    if (a < b + c && b < a + c && c < a + b) {
        cout << "Huh? A triangle?\n";
    } else {
        cout << "Maybe I should go out to sea...\n";
    }
}