#include <bits/stdc++.h>

using namespace std;

int P, C, V;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> P >> C >> V;
    cout << ((P + 2) / 3 + (C + 2) / 3 + (V + 2) / 3) << "\n";
}