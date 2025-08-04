#include <bits/stdc++.h>

using namespace std;

int N;
double X, P;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> X >> P;
        cout << fixed << setprecision(2) << pow(X, P) <<"\n";
    }
}