#include <bits/stdc++.h>

using namespace std;

const int MAX = 200000;
int N;
long long L, U;
long long arr[MAX];
long long *p[MAX];

bool custom(long long *a, long long *b) {
	return *a < *b;
}
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> L >> U;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < N; i++) {
        p[i] = &arr[i];
    }
    sort(p, p + N, custom);
    int l = 0;
    int r = -1;
    long long total = 0;
    while (l < N && r < N) {
        if (total < L) {
            r++;
            if (r == N) {
                break;
            }
            total += *p[r];
        } else if (total > U) {
			total -= *p[l];
            l++;
        } else {
            break;
        }
    }
    if (U < total || total < L) {
        cout << 0 << "\n";
		return 0;
    }
	cout << r - l + 1 << "\n";
    for (int i = l; i <= r ; i++) {
		cout << p[i] - arr << " ";
    }
}