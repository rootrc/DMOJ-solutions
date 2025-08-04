#include <bits/stdc++.h>

using namespace std;

int N, K;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    if (K < sqrt(N)) {
        cout << -1 << "\n";
        return 0;
    }
    int t = 0;
	for (int i = 0; i < (N + K - 1) / K; i++) {
        int temp = min(K, N - t);
		for (int j = 0; j < temp; j++, t++) {
			cout << temp + i * K - j << " ";
		}
	}
    cout << "\n";
}