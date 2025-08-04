#include <bits/stdc++.h>
using namespace std;

int N;
int a[100000];
int b[100000];

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> a[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> b[i];
    }
    int ans = -1;
    int t = 0;
    int v = 0;
    for (int i = 0; i < N; i++){
        t += a[i];
        v += b[i];
        if (t == v) {
            ans = i;
        }
    }
    cout << ans + 1 << "\n";
}