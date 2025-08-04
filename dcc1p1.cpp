#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

long long N, A, B;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> A >> B;
    if (abs(A - B) % 2 == 1 || A > B) {
        cout << "NO\n";
    } else {
        cout << "YES\n";
    }
}