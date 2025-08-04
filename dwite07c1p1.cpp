#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    if (N <= 1) {
        cout << "not\n";
        return 0;
    }
    for (int i = 2; i <= sqrt(N); i++) {
        if (N % i == 0) {
            cout << "not\n";
            return 0;
        }
    }
    cout << "prime\n";
}