#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    N++;
    string str = to_string(N);
    for (char c: str) {
        if (c != '0') {
            cout << c;
        } else {
            cout << '1';
        }
    }
    cout << "\n";
}