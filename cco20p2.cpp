#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
vector<int> values[MAX];
int bit[MAX];

inline void update(int x) {
    for (int i = x; i < MAX; i += i & -i) {
        bit[i]++;
    }
}

inline int query(int x) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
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
        values[a].push_back(i);
    }
    long long ans = 0;
    priority_queue<int> pq;
    for (int i = N; i > 0; i--) {
        for (int j: values[i]) {
            pq.push(j);
        }
        if (pq.empty()) {
            cout << "-1\n";
            return 0;
        }
        int currentIdx = pq.top();
        pq.pop();
        ans += i - currentIdx + query(currentIdx);
        update(currentIdx);
    }
    cout << ans << "\n";
}