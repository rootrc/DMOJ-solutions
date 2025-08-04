#include <bits/stdc++.h>

using namespace std;

string str;
int K;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str >> K;
    string ans;
    for (int i = 0; i + K <= str.size(); i++) {
        if (ans.empty() || str.substr(i, K) < ans){
            ans = str.substr(i, K);
        }
    }
    cout << ans << "\n";
}