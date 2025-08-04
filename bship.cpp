#include <bits/stdc++.h>

using namespace std;

int M, N, S;
char c;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> M >> N >> S;
    long long ans = 0;
    for (int i = 1; i <= M; i++) {
        for (int j = 1; j <= N; j++) {
            cin >> c;
            if (c == 'X') {
                ans += min(min(S, M - S + 1), min(i, M - i + 1)) * min(min(S, N - S + 1), min(j, N - j + 1));
            }
        }
    }
    cout << fixed << setprecision(8) << (double) ans / ((N - S + 1) * (M - S + 1)) << "\n";
}