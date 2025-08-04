#include <bits/stdc++.h>

using namespace std;

#define MAX 10001

int N;

inline void prime(int N) {
    while (N % 2 == 0) {
        cout << "2 ";
        N /= 2;
    }
    for (int i = 3; i <= sqrt(N); i += 2) {
        while (N % i == 0) {
            cout << i << " ";
            N /= i;
        }
    }
    if (N != 1) {
        cout << N << " ";
    }
    cout << "\n";
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int M;
    for (int i = 0; i < N; i++) {
        cin >> M;
        prime(M);
    }
}