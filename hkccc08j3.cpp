#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N, D;
unordered_map<int, pair<string, int>> m;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    string name;
    int num;
    for (int i = 0; i < N; i++) {
        cin >> name >> num;
        m[num] = {name, 0};
    }
    cin >> D;
    for (int i = 0; i < D; i++) {
        cin >> num;
        m[num].second++;
    }
    pair<int, pair<string, int>> ans = {0, {",", -1}};
    for (auto&[num, p] : m) {
        if (ans.second.second < p.second || (ans.second.second == p.second && ans.first > num)) {
            ans = {num, p};
        }
    }
    cout << ans.second.first << "\n";
}