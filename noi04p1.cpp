#include <bits/extc++.h>
#include <bits/stdc++.h>

using namespace std;
using namespace __gnu_pbds;

template <class T>
using Tree =
    tree<T, null_type, less_equal<T>, rb_tree_tag, tree_order_statistics_node_update>;

long long N, M;
Tree<long long> t;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    long long ans = 0;
    long long adjust = 0;
    char op;
    long long k;
    for (int i = 0; i < N; i++) {
        cin >> op >> k;
        if (op == 'I') {
            if (k < M) {
                continue;
            }
            t.insert(k - adjust);
        } else if (op == 'A') {
            adjust += k;
        } else if (op == 'S') {
            adjust -= k;
            while (!t.empty() && *t.begin() + adjust < M) {
                t.erase(t.begin());
                ans++;
            }
        } else {
            if (k > t.size()) {
                cout << "-1\n";
            } else {
                cout << *t.find_by_order(t.size() - k) + adjust << "\n";
            }
        }
    }
    cout << ans << "\n";
}