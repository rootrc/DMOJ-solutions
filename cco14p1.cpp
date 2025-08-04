#include <bits/stdc++.h>

using namespace std;

#define MAX 2010

int N;
char arr[MAX][MAX];
int cnt[MAX][MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    string str;
    for (int i = 0; i < N; i++) {
        cin >> str;
        for (int j = 0; j < N; j++) {
            arr[i][j] = str[j];
        }
    }
    int ans = 0;
    for (int i = N - 1; i >= 0; i--) {
        for (int j = 0; j < N; j++) {
            if (arr[i][j] == '#') {
                cnt[i][j]++;
                if (0 <= i && i <= N - 2 && 1 <= j && j <= N - 2 &&
                    arr[i + 1][j] == '#') {
                    cnt[i][j] += min(cnt[i + 1][j + 1], cnt[i + 1][j - 1]);
                }
                ans += cnt[i][j];
            }
        }
    }
    cout << ans << "\n";
}