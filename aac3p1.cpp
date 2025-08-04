#include <bits/stdc++.h>

using namespace std;

int a, b, c, d;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> a >> b >> c >> d;
    if (a < b and c < d) {
        cout << "Go to the department store\n";
    } else if (a < b) {
        cout << "Go to the grocery store\n";
    } else if (c < d) {
        cout << "Go to the pharmacy\n";
    } else {
        cout << "Stay home\n";
    }
}