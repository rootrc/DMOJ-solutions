#include <bits/stdc++.h>

using namespace std;

int T, N;

int f(int N) {
    if (N == 1) {
        return 0;
    }
    for (int i = 2; i <= sqrt(N); i++) {
        if (N % i == 0) {
            return 0;
        }
    }
    return 1;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int i = 0; i < T; i++) {
        cin >> N;
        cout << f(N) << "\n";
    }
}