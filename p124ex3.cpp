#include <bits/stdc++.h>

using namespace std;

double N, M;
int Y;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> Y;
    for (int i = 0; i <= Y; i++) {
        cout << i << " " << fixed << setprecision(2) << N << "\n";
        N *= (1 + M / 100);
    }
}