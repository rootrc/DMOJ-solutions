#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    N--;
    int cnt = 0;
    while (N) {
        N >>= 1;
        cnt++;
    }
    cout << cnt << "\n";
}