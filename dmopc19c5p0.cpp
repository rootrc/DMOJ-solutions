#include <bits/stdc++.h>

using namespace std;

int N, C;
string s;
int x;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> C;
    for (int i = 0; i < N; i++) {
        cin >> s >> x;
        cout << s;
        if (x > C) {
            cout << " will advance\n";
        } else {
            cout << " will not advance\n";
        }
    }
}