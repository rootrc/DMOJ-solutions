#include <bits/stdc++.h>

using namespace std;

#define MOD 1000000007

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long sum = 0;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        sum += a;
        sum %= MOD;
    }
    for (int i = 0; i < N - 1; i++) {
        sum <<= 1;
        sum %= MOD;
    }
    cout << sum << "\n";
}