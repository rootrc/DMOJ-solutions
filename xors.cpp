#include <bits/stdc++.h>

using namespace std;

int N, n;

int main() {
    cin.sync_with_stdio(false);
    cin.tie(0);
    cin >> N;
    long long maxN = 0;
    long long minN = 0;
    for (int i = 0; i < N; i++) {
        cin >> n;
        maxN += n;
        minN ^= n;
    }
    cout << maxN - minN << "\n";
}