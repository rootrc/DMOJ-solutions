#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N, X;
int arr[MAX];
unordered_set<int> s;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> X;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        s.insert(arr[i]);
    }
    if (X == 0) {
        if (s.size() < N) {
            cout << "YES\n";
            return 0;
        }
        cout << "NO\n";
        return 0;
    }
    for (int i = 0; i < N; i++) {
        if (s.count(arr[i] ^ X)) {
            cout << "YES\n";
            return 0;
        }
    }
    cout << "NO\n";
}