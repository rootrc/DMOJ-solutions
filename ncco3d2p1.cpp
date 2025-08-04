#include <bits/stdc++.h>

using namespace std;

#define MAX 50001

int N, Q;
int arr[MAX];
int lg[MAX];
int stMin[25][MAX];
int stMax[25][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    for (int i = 2; i <= MAX; i++) {
        lg[i] = lg[i / 2] + 1;
    }
    copy(arr + 1, arr + N + 1, stMin[0] + 1);
    copy(arr + 1, arr + N + 1, stMax[0] + 1);
    for (int i = 1; i <= log2(N); i++) {
        for (int j = 1; j + (1 << i) <= N + 1; j++) {
            stMin[i][j] = min(stMin[i - 1][j], stMin[i - 1][j + (1 << (i - 1))]);
            stMax[i][j] = max(stMax[i - 1][j], stMax[i - 1][j + (1 << (i - 1))]);
        }
    }
    int l, r;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r;
        int temp = lg[r - l + 1];
        cout << max(stMax[temp][l], stMax[temp][r - (1 << temp) + 1]) - min(stMin[temp][l], stMin[temp][r - (1 << temp) + 1]) << "\n";
    }
}