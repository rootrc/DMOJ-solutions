#include <bits/stdc++.h>

using namespace std;

int a, b, c;
char _;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> a >> _ >> b >> _ >> c;
    if (a + b == c) {
        cout << "True\n";
    } else {
        cout << "False\n";
    }
    
}