#include <bits/stdc++.h>

using namespace std;

int N;
long long A[100005];
long long B[100005];

int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long ans = 0;
    for (int i = 0; i <= N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    for (int i = 0; i < N; i++) {
        ans += (A[i] + A[i+1]) * B[i];
    }
    if (ans % 2 == 0) {
        cout << ans / 2 << "\n";
    }
    else {
        cout << ans / 2 << ".5\n";
    }
}