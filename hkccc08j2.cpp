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
        while (true) {
            int sum = 0;
            for (char c: str) {
                sum += c - '0';
            }
            if (sum < 10) {
                cout << sum << "\n";
                break;
            }
            str = to_string(sum);
        }
    }
}