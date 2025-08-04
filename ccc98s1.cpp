#include <bits/stdc++.h>

using namespace std;

string line, str;
int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    getline(cin, line);
    for (int i = 0; i < N; i++) {
        string ans = "";
        getline(cin, line);
        stringstream s(line);
        while (s >> str) {
            if (str.length() == 4) {
                str = "****";
            }
            ans += str + " ";
        }
        cout << ans << "\n";
    }
}