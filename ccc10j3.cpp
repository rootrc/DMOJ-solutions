#include <bits/stdc++.h>

using namespace std;

int n, Q;
char x, y;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    char x, y;
    int a = 0;
    int b = 0;
    cin >> Q;
    while (Q != 7) {
        if (Q == 1) {
            cin >> x >> n;
            (x == 'A' ? a : b) = n;
        } else if (Q == 2) {
            cin >> x;
            cout << (x == 'A' ? a : b) << "\n";
        } else if (Q == 3) {
            cin >> x >> y;
            (x == 'A' ? a : b) += (y == 'A' ? a : b);
        } else if (Q == 4) {
            cin >> x >> y;
            (x == 'A' ? a : b) *= (y == 'A' ? a : b);
        } else if (Q == 5) {
            cin >> x >> y;
            (x == 'A' ? a : b) -= (y == 'A' ? a : b);
        } else if (Q == 6) {
            cin >> x >> y;
            (x == 'A' ? a : b) /= (y == 'A' ? a : b);
        }
        cin >> Q;
    }
}