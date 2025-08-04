#include <bits/stdc++.h>

using namespace std;

#define MAX 40

int N, M;
int arr[MAX];
unordered_map<long long, int> m;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    for (int i = N; i < N + M; i++) {
        cin >> arr[i];
        arr[i] *= -1;
    }
    N += M;
    m.reserve(1 << (N / 2));
    for (int i = 0; i < (1 << (N / 2)); i++) {
        long long sum = 0;
        for (int j = 0; j < N / 2; j++) {
            if (i & (1 << j)) {
                sum += arr[j];
            }
        }
        m[sum]++;
    }
    long long ans = -1;
    for (int i = 0; i < (1 << (N - N / 2)); i++) {
        long long sum = 0;
        for (int j = 0; j < N - N / 2; j++) {
            if (i & (1 << j)) {
                sum += arr[j + N / 2];
            }
        }
        if (m.find(-sum) != m.end()) {
            ans += m[-sum];
        }
    }
    cout << ans << "\n";
}