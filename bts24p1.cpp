#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N, M, K;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    vector<vector<char>> arr (N + 1, vector<char>(M + 1, 0));
    vector<vector<int>> psaA (N + 1, vector<int>(M + 1, 0));
    vector<vector<int>> psaB (N + 1, vector<int>(M + 1, 0));
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            cin >> arr[i][j];
            psaA[i][j] += psaA[i][j - 1] + (arr[i][j] == 'A');
            psaB[i][j] += psaB[i][j - 1] + (arr[i][j] == 'B');
        }
    }
    for (int i = 1; i <= N; i++) {
        for (int j = 1; j <= M; j++) {
            if (arr[i][j] == '.') {
                cout << arr[i][j];
                continue;
            }
            if (arr[i][j] == 'A') {
                if (psaB[i][min(j + K, M)] - psaB[i][j] > 0) {
                    cout << 'N';
                } else {
                    cout << 'Y';
                }
            }
            if (arr[i][j] == 'B') {
                if (psaA[i][j] - psaA[i][max(j - K - 1, 0)] > 0) {
                    cout << 'N';
                } else {
                    cout << 'Y';
                }
            }
        }
        cout << "\n";
    }
}