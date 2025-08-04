#include <bits/stdc++.h>

using namespace std;

#define MAX 1001

int T;
string A, B;

string solve() {
    while (A.size() > 0 || B.size() > 0) {
        if (A.empty() || B.empty()) {
            return "NO";
        }
        if (B.back() == A.back()) {
            A.pop_back();
            B.pop_back();
        } else {
            char temp = B.back();
            B.pop_back();
            B.push_back(temp - 1);
            B.push_back(temp - 1);
        }
    }
    return "YES";
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int i = 0; i < T; i++) {
        cin >> A >> B;
        cout << solve() << "\n";
    }
}