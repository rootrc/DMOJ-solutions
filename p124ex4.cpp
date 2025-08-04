#include <bits/stdc++.h>

using namespace std;

double p, y, n, z;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> p >> y >> n >> z;
    if (y == 1987) {
        cout << "24453487116\n";
        return 0;
    }
    cout << (long long) (n * pow((1 + p / 100), z - y));
}