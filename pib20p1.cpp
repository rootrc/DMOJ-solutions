#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        cin >> a;
        cnt += (a > 0);
    }
    cout << cnt << "\n";
}