#include <bits/stdc++.h>

using namespace std;

int T, N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N;
        int a;
        int cnt = 0;
        for (int i = 0; i < N; i++) {
            cin >> a;
            if (a == 1) {
                cnt++;
            }
        }
        if (cnt % 2 == 0) {
            cout << "Mike\n";
        } else {
            cout << "Josh\n";
        }
    }
}