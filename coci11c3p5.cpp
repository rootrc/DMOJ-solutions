#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N, M;
vector<int> adjList[MAX];
long long arr[MAX];
pair<int, int> tour[MAX];
long long bit[MAX];
int timer = 1;

inline long long query(int x) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

inline void update(int x, int val) {
    for (int i = x; i <= N; i += i & -i) {
        bit[i] += val;
    }
}

void dfs(int v) {
    tour[v].first = timer++;
    for (int nextV : adjList[v]) {
            dfs(nextV);
    }
    tour[v].second = timer;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long a, b;
    cin >> N >> M >> arr[1];
    for (int i = 2; i <= N; i++) {
        cin >> arr[i] >> b;
        adjList[b].push_back(i);
    }
    dfs(1);
    char q;
    for (int i = 0; i < M; i++) {
        cin >> q;
        if (q == 'p') {
            cin >> a >> b;
            update(tour[a].first + 1, b);
            update(tour[a].second, -b);
        } else if (q == 'u') {
            cin >> a;
            cout << arr[a] + query(tour[a].first) << "\n";
        }
    }
}