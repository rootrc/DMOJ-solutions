#include <bits/stdc++.h>

using namespace std;

#define MAX 200001
#define MOD 1000000007

int N;
vector<int> adjList[MAX];
long long bit[MAX];
int ord[MAX];
long long ans[MAX];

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
    long long before = query(ord[v]);
    for (int nextV : adjList[v]) {
        dfs(nextV);
    }
    ans[v] = (query(ord[v]) - before + 1 + MOD) % MOD;
    update(ord[v], ans[v]);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, root;
    for (int i = 1; i <= N; i++) {
        cin >> a;
        if (a) {
            adjList[a].push_back(i);
        } else {
            root = i;
        }
    }
    for (int i = 1; i <= N; i++) {
        cin >> a;
        ord[a] = i;
    }
    dfs(root);
    for (int i = 1; i <= N; i++) {
        cout << ans[i] % MOD << " ";
    }
    cout << "\n";
}