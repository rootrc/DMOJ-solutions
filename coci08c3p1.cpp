#include <bits/stdc++.h>

using namespace std;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    int a, ans;
    int sum = 0;
    int points = 0;
    for (int i = 1; i <= 5; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a;
            sum += a;
        }
        if (points < sum) {
            points = sum;
            ans = i;
        }
        sum = 0;
    }
    cout << ans << " " << points << "\n";
}