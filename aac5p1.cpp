#include <bits/stdc++.h>

using namespace std;

int N, n;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int odd = 0;
    int even = 0;
    while (N--) {
        cin >> n;
        if (n % 2) {
            odd++;
        } else {
            even++;
        }
    }
    cout << odd / 2 + even / 2 << "\n";
}