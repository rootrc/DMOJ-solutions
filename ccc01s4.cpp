#include <bits/stdc++.h>

using namespace std;

#define MAX 10

int N;
pair<long double, long double> arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i].first >> arr[i].second;
    }
    long double ans = 0;
    long double h = 0;
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            for (int k = j + 1; k < N; k++) {
                long double e = sqrt(pow(arr[i].first - arr[j].first, 2) + pow(arr[i].second - arr[j].second, 2));
                long double d = sqrt(pow(arr[i].first - arr[k].first, 2) + pow(arr[i].second - arr[k].second, 2));
                long double f = sqrt(pow(arr[k].first - arr[j].first, 2) + pow(arr[k].second - arr[j].second, 2));
                long double g = (e + d + f) / 2;
                if (g == 0 || e * e + d * d - f * f < 0 || d * d + f * f - e * e < 0 || f * f + e * e - d * d < 0) {
                    h = max({h, e, d, f});
                } else {
                    h = (e * d * f / (2 * sqrt((g * (g - e) * (g - d) * (g - f)))));
                }
                ans = max(ans, h);
            }
        }
    }
    cout << fixed << setprecision(2) << ans << "\n";
}