#include <bits/stdc++.h>

using namespace std;

#define MAX 500
#define MAXH 51

int N;
int height[MAX];
bool heightMemo[MAXH];
bool dp[MAX * MAXH];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> height[i];
    }
    sort(height, height + N);
    dp[0] = true;
    for (int i = N - 2; i >= 0; i--) {
        for (int j = MAX * MAXH; j >= 0; j--) {
            for (int k = height[i] + 1; k < MAXH; k++) {
                if (heightMemo[k]) {
                    if (height[i] + j - k >= 0 && dp[height[i] + j - k]) {
                        dp[j] = true;
                        break;
                    }
                }
            }
        }
        heightMemo[height[i]] = true;
    }
    for (int i = 0; i <= MAX * MAXH; i++) {
        if (dp[i]) {
            cout << i << " ";
        }
    }
    cout << "\n";
}