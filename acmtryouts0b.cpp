#include <bits/stdc++.h>

using namespace std;

string str1, str2;
vector<int> v;
int T, N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    for (int t = 0; t < T; t++) {
        cin >> N;
        v.push_back(N);
        cin >> str1 >> str2;
        for (int i = str1.size() - 1; i > 0; i--) {
            cout << str2[i] << str1[i];
        }
        cout << str2[0] << str1[0] << "\n";
    }
}