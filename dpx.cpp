#include <bits/stdc++.h>

using namespace std;

#define MAX 20001

int N;
struct Block {
    long long w, s, v;
} arr[MAX];
long long dp[MAX];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].w >> arr[i].s >> arr[i].v;
    }
    sort(arr, arr + N, [](Block a, Block b) { return a.s + a.w < b.s + b.w; });
    memset(dp, -1, sizeof(dp));
    dp[0] = 0;
    for (int i = 0; i < N; i++) {
        for (int j = arr[i].s; j >= 0; j--) {
            if (dp[j] != -1) {
                dp[j + arr[i].w] = max(dp[j + arr[i].w], dp[j] + arr[i].v);
            }
        }
    }
    cout << *max_element(dp, dp + MAX);
}