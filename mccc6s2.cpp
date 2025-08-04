#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, K;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    for (int i = 1; i < N - K + 1; i++) {
        cout << i + 1 << " ";
    }
    cout << "1 ";
    for (int i = N - K + 2; i <= N; i++) {
        cout << i << " ";
    }
    cout << "\n";
}