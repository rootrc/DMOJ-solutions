#include <bits/stdc++.h>
using namespace std;

int T, N;
string str;

int main() {
    cin.sync_with_stdio(true);
    cin.tie(0);
    cin >> T;
    for (int i = 1; i <= T; i++) {
        cin >> N;
        getline (cin, str);
        str.erase(N, 1);
        cout << i << str << "\n";
    }
}