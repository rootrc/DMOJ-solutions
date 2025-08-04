#include <bits/stdc++.h>

using namespace std;

int N;
unordered_set<int> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        s.insert(a);
    }
    cout << s.size() << "\n";
}