#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
long double X, Y, Z;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> X >> Y >> Z >> N;
    long double x, y, z;
    long double ans = 1e9;
    for (int i = 0; i < N; i++) {
        cin >> x >> y >> z;
        long double cost = 0;
        long double distance = sqrt((X - x) * (X - x) + (Y - y) * (Y - y));
        if (z < Z) {
            cost += Z - z;
        } else if (z > Z) {
            cost += (z - Z) / 4;
            distance = max(distance - 3 * (z - Z) / 4, (long double)0);
        }
        ans = min(ans, cost + distance / 2);
    }
    cout << ans << "\n";
}