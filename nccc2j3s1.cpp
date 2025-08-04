#include <bits/stdc++.h>

using namespace std;

#define MAX 50

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    long long sum = 0;
    int maxA = 0;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        sum += a;
        maxA = max(maxA, a);
    }
    cout << min(sum / 2, sum - maxA) << "\n";
}