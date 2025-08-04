#include <bits/extc++.h>

using namespace std;

#define MAX 200001
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

long long bit[MAX];

inline void update(int x, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        bit[i] += val;
    }
}

inline long long query(int x) {
    long long ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

struct Data {
    int l;
    int r;
    int k;
    int idx;
};

int N, Q;
vector<Data> updates;
long long prefix[MAX];
long long ans[MAX];

int main() {
    scan(N); scan(Q);
    for (int i = 1; i <= N; i++) {
        scan(prefix[i]);
        updates.push_back({-1, -1, prefix[i], i});
        prefix[i] += prefix[i - 1];
    }
    int l, r, k;
    for (int i = 1; i <= Q; i++) {
        scan(l); scan(r); scan(k);
        updates.push_back({l, r, k, i});
    }
    sort(updates.begin(), updates.end(), [](Data a, Data b) {
        if (a.k == b.k) {
            return a.l > b.l;
        }
        return a.k < b.k;
    });
    for (auto& [l, r, k, idx] : updates) {
        if (l == -1) {
            update(idx, k);
        } else {
            ans[idx] = (prefix[r] - prefix[l - 1]) - 
                       2 * (query(r) - query(l - 1));
        }
    }
    for (int i = 1; i <= Q; i++) {
        cout << ans[i] << "\n";
    }
}