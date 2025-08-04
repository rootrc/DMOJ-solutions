#include <bits/stdc++.h>

using namespace std;

const int MAX = 200000;
int p[MAX];
int result[MAX];
int* w;
bool custom(int a, int b) {
	return w[a] < w[b];;
}
int find_subset(int L, int U, int *arr, int N, int* result)
{
    w = arr;
    for (int i = 0; i < N; i++) {
        p[i] = i;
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
            total += arr[p[r]];
        } else if (total > U) {
			total -= arr[p[l]];
            l++;
        } else {
            break;
        }
    }
    if (U < total || total < L) {
		return 0;
    }
    for (int i = 0; i <= r - l; i++) {
		result[i] = p[i + l];
    }
	return r - l + 1;
}