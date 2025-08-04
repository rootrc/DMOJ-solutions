#include <bits/extc++.h>
#include <bits/stdc++.h>

using namespace std;
using namespace __gnu_pbds;

template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define MAX 1000001

int N, M;
Tree<pair<int, int>> t;
int cnt = 0;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        t.insert({a, cnt++});
    }
    char c;
    int v;
    int ans = 0;
    for (int i = 0; i < M; i++) {
        cin >> c >> v;
        v ^= ans;
        if (c == 'I') {
            t.insert({v, cnt++});
        } else if (c == 'R') {
            auto temp = t.lower_bound({v, 0});
            if (temp->first == v) {
                t.erase(temp);
            }
        } else if (c == 'S') {
            if (v <= t.size()) {
                ans = t.find_by_order(v - 1)->first;
            } else {
                ans = -1;
            }
            cout << ans << "\n";
        } else {
            auto temp = t.lower_bound({v, 0});
            if (temp->first == v) {
                ans = t.order_of_key(*temp) + 1;
            } else {
                ans = -1;
            }
            cout << ans << "\n";
        }
    }
    for (auto& [a, b] : t) {
        cout << a << " ";
    }
    cout << "\n";
}