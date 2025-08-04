#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int T, N;
string str;
vector<pair<int, int>> v;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        v.clear();
        cin >> N >> str;
        int cnt = 0;
        int l = 0;
        int r = 0;
        for (int i = 0; i < N - 1; i++) {
            if (str[i] == str[i + 1]) {
                r++;
            } else {
                v.push_back({l, r});
                l = r + 1;
                r = r + 1;
            }
        }
        v.push_back({l, r});
        int ans = 0;
        if (v.size() == 1) {
            cout << N << "\n";
            continue;
        }
        for (int i = 0; i < v.size() - 2; i++) {
            ans = max(ans, v[i].second - v[i].first + 2);
            if (v[i].second + 2 == v[i + 2].first) {
                if (str[v[i].second] == str[v[i + 2].first]) {
                    ans = max(ans, v[i].second - v[i].first + v[i + 2].second - v[i + 2].first + 3);
                }
            }
        }
        ans = max(ans, v[v.size() - 2].second - v[v.size() - 2].first + 2);
        ans = max(ans, v[v.size() - 1].second - v[v.size() - 1].first + 2);
        cout << ans << "\n";
    }
}