#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

string str;
int prefix[26][MAX];
int Q;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    getline(cin, str);
    for (int i = 0; i < str.size(); i++) {
        for (int j = 0; j < 26; j++) {
            prefix[j][i + 1] = prefix[j][i];
        }
        if (str[i] == ' ') {
            continue;
        }
        prefix[str[i] - 'a'][i + 1]++;
    }
    cin >> Q;
    int l, r;
    char c;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r >> c;
        cout << prefix[c - 'a'][r] - prefix[c - 'a'][l - 1] << "\n";
    }
}