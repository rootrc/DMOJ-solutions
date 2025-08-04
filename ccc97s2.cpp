#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int T, N;
unordered_set<int> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int i = 0; i < T; i++) {
        s.clear();
        int cnt = 0;
        cin >> N;
        for (int i = 1; i <= sqrt(N); i++) {
            if (N % i) {
                continue;
            }
            s.insert(i + N / i);
            s.insert(N / i - i);
            cnt++;
        }
        if (2 * cnt == s.size()) {
            cout << N << " is not nasty\n";
        } else {
            cout << N << " is nasty\n";
        }
    }
}