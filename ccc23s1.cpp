#include <bits/stdc++.h>

using namespace std;

#define MAX 200000

int C;
bool arr[2][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> C;
    int ans = 0;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < C; j++) {
            cin >> arr[i][j];
            if (arr[i][j]) {
                ans += 3;
            }
        }
    }
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < C - 1;j++) {
            if (arr[i][j] & arr[i][j + 1]) {
                ans-= 2;
            }
        }
    }
    for (int i = 0; i < C; i+= 2) {
        if (arr[0][i] & arr[1][i]) {
            ans -= 2;
        }
    }
    cout << ans << "\n";
}