#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    while (true) {
        cin >> N;
        if (!N) {
            break;
        }
        int cnt = 0;
        for (int i = 0; i <= N; i++) {
            cnt += (int) sqrt(N * N - i * i);
        }
        cout << 4 * cnt + 1 << "\n";
    }    
}