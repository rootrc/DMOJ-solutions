#include <bits/stdc++.h>

using namespace std;

int N, A;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    double ans;
    for (int i = 0 ; i < N; i++) {
        cin >> A;
        ans += A;   
    }
    cout << fixed << setprecision(1) << ans / N << "\n";
    
}