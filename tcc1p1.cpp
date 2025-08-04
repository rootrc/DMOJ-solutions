#include <bits/stdc++.h>

using namespace std;

#define MAX 100000

int N;
string str;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> str;
    int cnt = 0;
    int last = -1;
    for (int i = 0; i < str.size(); i++) {
        if (str[i] == 'Y') {
            cnt++;
            last = i;
        }
    }
    if (cnt > N / 2 || last + 1 > N / 2) {
        cout << "YES\n";
    } else {
        cout << "NO\n";
    }
}