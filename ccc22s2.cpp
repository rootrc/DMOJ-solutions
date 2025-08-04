#include <bits/stdc++.h>

using namespace std;

int x, y;
string n1, n2, n3;
unordered_map<string, int> names;
vector<pair<string, string>> same;
vector<pair<string, string>> different;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> x;
    for (int i = 0; i < x; i++) {
        cin >> n1 >> n2;
        same.push_back({n1, n2});
    }
    cin >> y;
    for (int i = 0; i < y; i++) {
        cin >> n1 >> n2;
        different.push_back({n1, n2});
    }
    int g;
    cin >> g;
    for (int i = 1; i <= g; i++) {
        cin >> n1 >> n2 >> n3;
        names[n1] = i;
        names[n2] = i;
        names[n3] = i;
    }
    int ans = 0;
    for (pair<string, string> i : same) {
        if (names[i.first] != names[i.second]) {
            ans++;
        }
    }
    for (pair<string, string> i : different) {
        if (names[i.first] == names[i.second]) {
            ans++;
        }
    }
    cout << ans << "\n";
}