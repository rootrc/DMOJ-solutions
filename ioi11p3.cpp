#include <bits/stdc++.h>

using namespace std;

int besthub(int N, int L, int X[], long long B) {
    int r = 0;
    int m = 0;
    int ans = 0;
    long long leftSum = 0;
    long long rightSum = 0;
    for (int l = 0; l < N; l++) {
        while (r < N) {
            while (m < (l + r) / 2) {
                leftSum += X[m];
                rightSum -= X[m];
                m++;
            }
            rightSum += X[r];
            r++;
            if ((long long) (2 * m - l - r) * X[m] + rightSum - leftSum > B) {
                break;
            }
            ans = max(ans, r - l);
        }
        leftSum -= X[l];
    }
    return ans;
}