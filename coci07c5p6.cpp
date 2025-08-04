#include <bits/stdc++.h>
#include <bits/extc++.h>

using namespace std;
using namespace __gnu_pbds;

template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define MAX 30001

int N, Q;
string strings[MAX];
unordered_map<string, int> loc;
pair<string, int> queries[MAX];
Tree<string> t;
int ans[MAX];

bool custom(pair<string, int> a, pair<string, int> b) {
    if (loc[a.first] == 0) {
        return 0;
    }
    if (loc[b.first] == 0) {
        return 1;
    }
    return loc[a.first] < loc[b.first];
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> strings[i];
        loc[strings[i]] = i;
    }
    cin >> Q;
    for (int i = 0; i < Q; i++) {
        cin >> queries[i].first;
        queries[i].second = i;
    }
    sort(queries, queries + Q, custom);
    int l = 1;
    for (int i = 0; i < Q; i++) {
        int r = loc[queries[i].first];
        if (r == 0) {
            r = N;
        }
        for (int j = l; j <= r; j++) {
            t.insert(strings[j]);
        }
        l = r + 1;
        int &sum = ans[queries[i].second];
        sum += t.size();
        for (int j = queries[i].first.size(); j > 0; j--) {
            sum -= t.order_of_key(queries[i].first.substr(0, j));
            queries[i].first[j - 1]++;
            sum += t.order_of_key(queries[i].first.substr(0, j));
        }
    }
    for (int i = 0; i < Q; i++) {
        cout << ans[i] << "\n";
    }
}