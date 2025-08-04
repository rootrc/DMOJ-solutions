#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        if (N % i == 0) {
            cout << i << "\n";
        }
    }
}