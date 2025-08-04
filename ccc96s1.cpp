#include <bits/stdc++.h>

using namespace std;

int nums, n;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> nums;
    for (int i = 0; i < nums; i++) {
        int sum = 0;
        cin >> n;
        for (int j = 2; j <= sqrt(n); j++) {
            if (n % j == 0) {
                sum += j;
                if (n != j * j) {
                    sum += n / j;
                }
            }
        }
        sum++;
        if (sum < n) {
            cout << n << " is a deficient number.\n";
        } else if (sum == n) {
            cout << n << " is a perfect number.\n";
        } else if (sum > n) {
            cout << n << " is an abundant number.\n";
        }
    }
}