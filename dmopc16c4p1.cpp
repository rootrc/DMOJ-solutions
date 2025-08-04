#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long n;
    for (int i = 0; i < N; i++) {
        cin >> n;
        if (n & (n - 1)) {
            cout << "F\n";
        } else {
            cout << "T\n";
        }
    }
}