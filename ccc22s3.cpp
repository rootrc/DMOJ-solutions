#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N, M;
long long K;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> K;
    if (N > K) {
        cout << "-1\n";
        return 0;
    }
    long long cnt = N;
    for (int i = 0; i < N; i++) {
        if (cnt == K) {
            arr[i] = arr[i - 1];
        } else if (i < M && cnt + i <= K) {
            arr[i] = i;
            cnt += i;
        } else if (cnt + M - 1 <= K) {
            arr[i] = arr[i - M];
            cnt += M - 1;
        } else {
            arr[i] = arr[i - (K - cnt) - 1];
            cnt = K;
        }
    }
    if (cnt == K) {
        for (int i = 0; i < N; i++) {
            cout << arr[i] + 1 << " ";
        }
        cout << "\n";
    } else {
        cout << "-1\n";
    }
}