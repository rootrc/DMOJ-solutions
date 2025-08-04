#include <bits/stdc++.h>

using namespace std;

string A, B;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> A >> B;
    int cnt = 0;
    for (int i = 0; i < A.length(); i++) {
        if (A[i] != B[i]) {
            cnt++;
        }
    }
    if (cnt == 1) {
        cout << "LARRY IS SAVED!\n";
    } else {
        cout << "LARRY IS DEAD!\n";
    }
}