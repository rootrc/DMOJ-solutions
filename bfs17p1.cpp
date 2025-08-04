#include <bits/stdc++.h>

using namespace std;

int N;
string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        cin >> str;
        if (str.size() <= 10) {
            cnt++;
        }
    }
    cout << cnt << "\n";
}