#include <bits/stdc++.h>

using namespace std;

int N;
string str;

int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> str;
    int ans = N;
    if (str[0] == str[N - 1] && N != 1) {
        ans--;
        for (int i = 0; i < N - 1; i++) {
            if (str[i] == str[i + 1]) {
               ans--;
            }
        }
    }
    if (ans == 0) {
        cout << "1\n";
    } else {
        cout << ans << "\n";
    }
}