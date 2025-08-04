#include <bits/stdc++.h>

using namespace std;

#define MAX 500001
string str;
int prefix[3][MAX];
int cnt[3];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    unordered_map<char, int> m;
    m['L'] = 0, m['M'] = 1, m['S'] = 2;
    cin >> str;
    for (int i = 0; i < str.length(); i++) {
        for (int j = 0; j < 3; j++) {
            prefix[j][i + 1] = prefix[j][i];
        }
        prefix[m[str[i]]][i + 1]++;
        cnt[m[str[i]]]++;
    }
    cout << cnt[2] - (prefix[2][str.length()] - prefix[2][cnt[0] + cnt[1]]) + max(prefix[0][cnt[0] + cnt[1]] - prefix[0][cnt[0]], prefix[1][cnt[0]]) << "\n";
}