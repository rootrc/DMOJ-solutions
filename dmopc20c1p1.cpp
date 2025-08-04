#include <bits/stdc++.h>

using namespace std;

int N;
string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> str;
        int cnt = 0;
        if (str.find('M') != string::npos) {
            cnt++;
        }
        if (str.find('C') != string::npos) {
            cnt++;
        }
        if (cnt == 0) {
            cout << "PASS\n";
        } else if (cnt == 1) {
            cout << "FAIL\n";
        } else if (cnt == 2) {
            cout << "NEGATIVE MARKS\n";
        }
    }
}