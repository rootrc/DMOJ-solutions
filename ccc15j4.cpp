#include <bits/stdc++.h>

using namespace std;

int M, cnt;
int total[101], arr[101];
bool ans[101];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M;
    char q;
    int n;
    for (int i = 0; i < M; i++) {
        cin >> q >> n;
        if (q == 'R') {
            if (total[n] == 0) {
                total[n] = -1;
            }
            arr[n] = cnt;
            ans[n] = 1;
        } else if (q == 'S') {
            if (total[n] == -1) {
                total[n] = 0;
            }
            total[n] += cnt - arr[n];
            ans[n] = 0;
        } else if (q == 'W') {
            cnt += n - 2;
        }
        cnt++;
    }

    for (int i = 1; i < 101; i++) {
        if (total[i]) {
            if (ans[i]) {
                cout << i << " -1\n";
            } else {
                cout << i << " " << total[i] << "\n";
            }
        }
    }
}