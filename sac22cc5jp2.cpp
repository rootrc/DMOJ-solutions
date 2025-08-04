#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int M, O;
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        cin >> M >> O;
        if (M > O) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}