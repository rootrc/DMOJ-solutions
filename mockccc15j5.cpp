#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, M;
pair<int, int> x[MAX];
pair<int, int> y[MAX];

bool custom(pair<int, int> a, pair<int, int> b) {
    if (a.second != b.second) {
        return a.second < b.second;
    }
    return a.first < b.first;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> x[i].first >> x[i].second;
        y[i] = x[i];
    }
    sort(x, x + N);
    sort(y, y + N, custom);
    cin >> M;
    pair<int, int> prev;
    pair<int, int> cur;
    cin >> prev.first >> prev.second;
    long long ans = 0;
    for (int i = 1; i < M; i++) {
        cin >> cur.first >> cur.second;
        if (prev.first == cur.first) {
            if (prev.second < cur.second) {
                ans += upper_bound(x, x + N, cur) - lower_bound(x, x + N, prev);
            } else {
                ans += upper_bound(x, x + N, prev) - lower_bound(x, x + N, cur);
            }
        } else {
            if (prev.first < cur.first) {
                ans += upper_bound(y, y + N, cur, custom) - lower_bound(y, y + N, prev, custom);
            } else {
                ans += upper_bound(y, y + N, prev, custom) - lower_bound(y, y + N, cur, custom);
            }
        }
        prev = cur;
    }
    cout << ans << "\n";
}