#include <bits/stdc++.h>

using namespace std;

string a, b;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> a >> b;
    if (a != "RED" && b != "RED") {
        cout << "RED\n";
        return 0;
    }
    if (a != "BLUE" && b != "BLUE") {
        cout << "BLUE\n";
        return 0;
    }
    if (a != "WHITE" && b != "WHITE") {
        cout << "WHITE\n";
    }
}