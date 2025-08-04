#include <bits/stdc++.h>
using namespace std;

int C, N;
int a, b;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> C;
    int ans = 0;
    for (int i = 0; i < C; i++) {
        cin >> a >> b;
        ans = max(ans, a * b);
    }
    string winner = "Casper";
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        if (a * b > ans) {
            winner = "Natalie";
            break;
        } else if (a * b == ans) {
            winner = "Tie";
        }
    }
    cout << winner << "\n";
}