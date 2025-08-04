#include <bits/stdc++.h>
using namespace std;

int P, B, D;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> P >> B >> D;
    cout << (P / B * D + P % B) << "\n";
}