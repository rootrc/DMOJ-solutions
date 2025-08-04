#include <bits/stdc++.h>

using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cout << "100000 199996\n";
    for (int i = 2; i < 100000; i++) {
        cout << "1 " << i << " " << i << "\n";
        cout << i << " 100000 " << 2 * (100000 - i) << "\n";
    }
}