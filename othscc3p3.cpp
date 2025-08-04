#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N, K;
unordered_map<int, int> p;
int ans[MAX];
pair<int, int> arr[2 * MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int l, r, s;
    for (int i = 0; i < N; i++) {
        cin >> l >> r >> s;
        arr[2 * i] = {l, -s};
        arr[2 * i + 1] = {r + 1, s};
        p[s] = i;
    }
    sort(arr, arr + 2 * N);
    set<int> set;
    for (int i = 0; i < 2 * N - 1; i++) {
        auto& [idx, s] = arr[i];
        s *= -1;
        if (s > 0) {
            set.insert(s);
        } else if (s < 0) {
            set.erase(set.find(-s));
        }
        if (!set.empty()) {
            ans[p[*set.rbegin()]] += arr[i + 1].first - idx;
        }
    }
    for (int i = 0; i < N; i++) {
        cout << ans[i] << " ";
    }
    cout << "\n";
}