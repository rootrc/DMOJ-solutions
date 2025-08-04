#include <bits/stdc++.h>

using namespace std;

int N;
int arr[11];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        arr[a]++;
    }
    int ans;
    int maxn = 0;
    for (int i = 1; i <= 10; i++) {
        if (arr[i] > maxn) {
            maxn = arr[i];
            ans = i;
        }
    }
    cout << ans << "\n";
}