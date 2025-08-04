#include <bits/stdc++.h>

using namespace std;

int N;
string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> str;
    for (char c : str) {
        cout << (c != 'a' && c != 'e' && c != 'i' && c != 'o' && c != 'u');
    }
    cout << "\n";
}