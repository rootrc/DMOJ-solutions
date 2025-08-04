#include <bits/stdc++.h>

using namespace std;

#define MAX 100

long long A, B, X, Y;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> A >> B >> X >> Y;
    cout << min(2 * (max(A, X) + B + Y), 2 * (max(B, Y) + A + X)) << "\n";
}