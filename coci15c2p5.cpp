#include <bits/extc++.h>

using namespace std;

#define MAX 1000005

int N, P;
long long prefix[MAX];
pair<long long, int> compressed[MAX];
int freq[MAX << 1];

inline void updatePrefix(int x, long long val) {
    for (int i = x; i <= N; i += i & -i) {
        prefix[i] += val;
    }
}

inline long long queryPrefix(int x) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += prefix[i];
    }
    return ans;
}

inline void updateFreq(int x, int val) {
    for (int i = x + MAX / 2; i <= (MAX << 1); i += i & -i) {
        freq[i] += val;
    }
}

inline int queryFreq(int x) { // number of prefixs smaller or equal to x
    int ans = 0;
    for (int i = x + MAX / 2; i > 0; i -= i & -i) {
        ans += freq[i];
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 1; i <= N; i++) {
        cin >> a;
        updatePrefix(i, a);
    }
    cin >> P;
    for (int i = 1; i <= N; i++) {
        updatePrefix(i, -P);
    }
    for (int i = 1; i <= N; i++) {
        compressed[i] = {queryPrefix(i), i};
    }
    sort(compressed + 1, compressed + N + 1);
    long long ans = 0;
    for (int i = 1; i <= N; i++) {
        ans += queryFreq(compressed[i].second);
        if (compressed[i].first >= 0) {
            ans++;
        }
        updateFreq(compressed[i].second, 1);
    }
    cout << ans << "\n";
}