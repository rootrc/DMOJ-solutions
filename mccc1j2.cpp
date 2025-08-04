#include <bits/stdc++.h>

using namespace std;

int Uc, Um, K;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> Uc >> Um >> K;
    cout << K * max(Uc, Um) << "\n";
}