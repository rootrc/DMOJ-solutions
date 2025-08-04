#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

int N, G;
bool arr[MAX][10][10];
bitset<MAX> arr2;

bool f(int a, int b) {
    for (int i = 0; i < N; i++) {
        if (arr[a][i][N - 1] != arr[b][i][N - 1] || arr[a][N - 1][i] != arr[b][N - 1][i]) {
            return false;
        }
    }
    return true;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> G;
    for (int k = 0; k < G; k++) {
        char c;
        for (int i = 0; i < N; i++) {
            for (int j = 0; j < N; j++) {
                cin >> c;
                arr[k][i][j] = (c == 'R');
            }
        }
        for (int i = 0; i < N - 1; i++) {
            for (int j = 0; j < N - 1; j++) {
                if (arr[k][i][j]) {
                    arr[k][i][j] ^= 1;
                    arr[k][i + 1][j] ^= 1;
                    arr[k][i][j + 1] ^= 1;
                    arr[k][i + 1][j + 1] ^= 1;
                }
            }
        }
    }
    int ans = 0;
    for (int i = 0; i < G; i++) {
        if (arr2[i]) {
            continue;
        }
        int sum = 0;
        for (int j = i + 1; j < G; j++) {
            if (!arr2[j] && f(i, j)) {
                sum++;
                arr2[j] = true;
            }
        }
        ans += sum * (sum + 1) / 2;
    }
    cout << ans << "\n";
}