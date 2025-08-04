#include <bits/stdc++.h>
using namespace std;

int a, b, c, d;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> a >> b >> c >> d;
    cout << min(min(a, b), min(c, d)) << "\n";
    cout << max(max(a, b), max(c, d)) << "\n";
}