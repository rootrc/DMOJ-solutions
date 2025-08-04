#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int ans = N;
    int maxP = 0;
    int minP = INT_MAX;
    int last = 1;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        maxP = max(maxP, arr[i]);
        minP = min(minP, arr[i]);
        if (arr[i] == i + 1 && maxP == i + 1 && minP == last) {
            ans--;
            last = i + 2;
            minP = INT_MAX;
        }
    }
    cout << ans << "\n";
}