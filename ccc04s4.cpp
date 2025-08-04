#include <bits/stdc++.h>

using namespace std;

int sx, sy, sz;
int tx, ty, tz;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> sx >> sy >> sz;
    cin >> tx >> ty >> tz;
    int x = tx - sx;
    int y = ty - sy;
    int z = tz - sz;
    int ans = INT_MAX;
    int d;
    char c;
    while (true) {
        cin >> d >> c;
        x -= d;
        if (x * (x + d) >= 0) {
            ans = min(ans, x * x + y * y + z * z);
        } else {
            ans = min(ans, y * y + z * z);
        }
        if (c == 'E') {
            break;
        } else if (c == 'L') {
            swap(x, y);
            y = -y;
        } else if (c == 'R') {
            swap(x, y);
            x = -x;
        } else if (c == 'U') {
            swap(x, z);
            z = -z;
        } else if (c == 'D') {
            swap(x, z);
            x = -x;
        }
    }
    cout << fixed << setprecision(2) << sqrt(ans) << "\n";
}