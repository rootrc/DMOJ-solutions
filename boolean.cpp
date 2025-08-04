#include <bits/stdc++.h>
using namespace std;

string N;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    int cnt = 0;
    while (cin >> N) {
        cnt++;
    }
    if (N == "False") {
        cnt++;
    }
    if (cnt % 2) {
        cout << "True\n";
    } else {
        cout << "False\n";
    }
    
}