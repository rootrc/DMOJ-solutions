#include <bits/stdc++.h>

using namespace std;

int F, D;
int arr[4775][130];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
     for (int t = 0; t < 10; t++) {
        cin >> F >> D;
        long long ans = 0;
        for (int i = 0; i < D; i++) {
            long long sum = 0;
            for (int j = 0; j < F; j++) {
                cin >> arr[i][j];
                sum += arr[i][j];
            }
            if (sum % 13 == 0) {
                ans += sum / 13;
            }
        }
        for (int j = 0; j < F; j++) {
            int sum = 0;
            for (int i = 0; i < D; i++) {
                sum += arr[i][j];
            }
            if (sum % 13 == 0) {
                ans += sum / 13;
            }
        }
        cout << ans << "\n";
    }
}