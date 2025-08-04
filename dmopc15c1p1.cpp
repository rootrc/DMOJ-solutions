#include <bits/stdc++.h>

using namespace std;

int N;
string str;
double n;
string ans;
double mx;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> str >> n;
        if (n > mx) {
            mx = n;
            ans = str;
        }
    }
    cout << ans << "\n";
}