#include <bits/stdc++.h>

using namespace std;

int N;
long long A[400001];
long long B[400001];

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> N;
    N *= 2;
    for (int i = 0; i <= N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i <= N; i++) {
        cin >> B[i];
    }
    long long ans = 0;
    for (int i = 0; i <= N; i++) {
        ans ^= A[i];
    }
    for (int i = 0; i <= N; i++) {
        ans ^= B[i];
    }
    multiset<long long> s1;
    multiset<long long> s2;
    for (int i = 0; i <= N; i++) {
        s1.insert(A[i] ^ ans);
        s2.insert(B[i]);
    }
    if (s1 != s2) {
        cout << "-1\n";
    } else {
        cout << ans << "\n";
    }
}