#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int x, y;
    int maxX = -1e9;
    int maxY = -1e9;
    int minX = 1e9;
    int minY = 1e9;
    for (int i = 0; i < N; i++) {
        cin >> x >> y;
        maxX = max(maxX, x);
        maxY = max(maxY, y);
        minX = min(minX, x);
        minY = min(minY, y);
    }
    cout << 2 * (maxX + maxY - minX - minY) << "\n";
}