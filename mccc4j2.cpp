#include <bits/stdc++.h>

using namespace std;

int N, A, B;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> A >> B;
    int x, y;
    int sumA = 0;
    int sumB = 0;
    for (int i = 0; i < N; i++) {
        cin >> x >> y;
        sumA++;
        if (A <= x) {
            sumA++;
        }
        sumB++;
        if (B <= y) {
            sumB++;
        }
    }
    if (sumA < sumB) {
        cout << "Andrew wins!\n";
    } else if (sumA > sumB) {
        cout << "Tommy wins!\n";
    } else {
        cout << "Tie!\n";
    }
}