#include <bits/stdc++.h>

using namespace std;

char cur;
int N;
unordered_set<char> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> cur >> N;
    char a, b;
    s.insert(cur);
    for (int i = 0; i < N; i++) {
        cin >> a >> b;
        if (b == cur) {
            cur = a;
            s.insert(cur);
        }
    }
    cout << cur << "\n";
    cout << s.size() << "\n";
}