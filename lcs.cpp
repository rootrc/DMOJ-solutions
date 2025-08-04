#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int N, M;
int dp1[MAX];
int dp2[MAX];
int arr1[MAX];
int arr2[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> arr1[i];
    }
    for (int i = 0; i < M; i++) {
        cin >> arr2[i];
    }
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            if (arr1[i] == arr2[j]) {
                dp2[j + 1] = dp1[j] + 1;
            } else {
                dp2[j + 1] = max(dp2[j], dp1[j + 1]);
            }
        }
        memcpy(dp1, dp2, sizeof(dp2));
    }
    cout << dp2[M];
}