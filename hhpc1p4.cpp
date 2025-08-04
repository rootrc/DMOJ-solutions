#include <bits/stdc++.h>

using namespace std;

#define MAX 5000001

int T;
long long C;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> C;
        if (C == 1) {
            cout << "1\n";
        } else if (C == 2) {
            cout << "3\n";
        } else {
            long long ans = 1;
            long long N = C;
            for (long long i = 2; i <= sqrt(N); i++) {
                long long cnt = 0;
                while (N % i == 0) {
                    cnt++;
                    N /= i;
                }
                ans *= 2 * cnt + 1;
            }
            if (N > 2) {
                ans *= 3;
            }
            cout << ans << "\n";
        }
    }
}