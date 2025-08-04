#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, K;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    long long ans = 0;
    for (int i = N % K; i <= N; i += K) {
        ans += 2 * i;
    }
    cout << ans << "\n"; 
}