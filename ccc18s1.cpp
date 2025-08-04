#include <bits/stdc++.h>

using namespace std;

vector<int> wood;
int N;

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        int x;
        cin >> (x);
        wood.push_back(x);
    }
    sort(wood.begin(), wood.end());
    double ans = 1000000000000.0;
    for (int i = 1; i < N - 1; i++) {
        double t = (wood[i] - wood[i - 1]) / 2.0 + (wood[i + 1] - wood[i]) / 2.0;
        ans = min (ans, t);
    }
    cout << fixed << setprecision(1) << ans << "\n";
}