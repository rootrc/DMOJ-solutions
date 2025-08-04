#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N, T;
vector<pair<int, int>> trees;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> T;
    int a, b;
    for (int i = 0; i < T; i++) {
        cin >> a >> b;
        trees.push_back({a, b});
    }
    trees.push_back({0, 0});
    int ans = 0;
    for (auto &[i, i2]: trees) {
        for (auto &[j2, j]: trees) {
            int temp = min(N - i, N - j);
            for (pair<int, int> tree: trees) {
                if (i < tree.first && j < tree.second) {
                    temp = min(temp, max(tree.first - i, tree.second - j) - 1);
                }
            }
            ans = max(ans, temp);
        }
    }
    cout << ans << "\n";
}