#include <bits/stdc++.h>

using namespace std;

int A, N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> A >> N;
    int k;
    for (int i = 0; i < N; i++) {
        cin >> k;
        if (abs(A - k) <= 100) {
            cout << "fite me! >:3\n";
        } else {
            cout << "go away! 3:<\n";
        }
    }
}