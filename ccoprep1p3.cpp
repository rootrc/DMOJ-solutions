#include <bits/extc++.h>
#include <bits/stdc++.h>

using namespace std;
using namespace __gnu_pbds;

#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define MAX 100001

int parent[MAX];
int height[MAX];
Tree<pair<int, int>> t[MAX];

int find_set(int v) {
    if (v == parent[v]) {
        return v;
    }
    parent[v] = find_set(parent[v]);
    return parent[v];
}

void union_sets(int a, int b) {
    a = find_set(a);
    b = find_set(b);
    if (a != b) {
        if (height[a] > height[b]) {
            swap(a, b);
        }
        parent[a] = b;
        for (pair<int, int> i : t[a]) {
            t[b].insert(i);
        }
        if (height[a] == height[b]) {
            height[b]++;
        }
    }
}

int N, M, Q;

int main() {
    scan(N); scan(M);
    int a, b;
    for (int i = 1; i <= N; i++) {
        scan(a);
        parent[i] = i;
        t[i].insert({a, i});
    }
    for (int i = 0; i < M; i++) {
        scan(a); scan(b);
        union_sets(a, b);
    }
    scan(Q);
    int x, y, k;
    for (int i = 0; i < Q; i++) {
        switch (getchar()) {
            case 'B':
                scan(x); scan(y);
                union_sets(x, y);
                break;
            case 'Q':
                scan(x); scan(k);
                auto temp = t[find_set(x)].find_by_order(k - 1);
                if (temp == t[find_set(x)].end()) {
                    cout << "-1\n";
                } else {
                    cout << temp->second << "\n";
                }
                break;
        }
    }
}