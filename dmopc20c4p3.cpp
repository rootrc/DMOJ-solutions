#pragma GCC optimize("Ofast")
#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>

using namespace std;
using namespace __gnu_pbds;

template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

#define MAX 400001

int N, M;
Tree<int> t;
struct Point {
    int x, y, id;
} arr[MAX];

bool custom(Point a, Point b) {
    if (a.y == b.y) {
        return a.id > b.id;
    }
    return a.y > b.y;
}

int main() {
    scan(N); scan(M);
    for (int i = 0; i < N; i++) {
        scan(arr[i].x); scan(arr[i].y);
        arr[i].id = 0;
    }
    for (int i = 0; i < M; i++) {
        scan(arr[N + i].x); scan(arr[N + i].y);
        arr[N + i].id = 1;
    }
    sort(arr, arr + N + M, custom);
    long long ans = 0;
    for (int i = 0; i < N + M; i++) {
        if (arr[i].id == 1) {
            t.insert(arr[i].x);
        } else {
            ans += t.order_of_key(arr[i].x + 1);
        }
    }
    cout << ans << "\n";
}