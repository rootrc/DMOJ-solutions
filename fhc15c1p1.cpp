#include <bits/stdc++.h>

using namespace std;

#define MAX 10000005

int T;
int arr[MAX];
int prefix[10][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int i = 2; i < MAX; i++) {
        if (!arr[i]) {
            for (int j = i; j < MAX; j += i) {
                ++arr[j];
            }
        }
    }
    for (int i = 0; i < MAX; i++) {
        for (int j = 0; j < 10; j++) {
            prefix[j][i + 1] = prefix[j][i];
        }
        prefix[arr[i + 1]][i + 1]++;
    }
    cin >> T;
    int a, b, K;
    for (int i = 1; i <= T; i++) {
        cin >> a >> b >> K;
        if (K >= 10) {
            cout << "Case #" << i << ": 0\n";
        } else {
            cout << "Case #" << i << ": " << prefix[K][b] - prefix[K][a - 1] << "\n";
        }
    }
}