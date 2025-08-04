#include <bits/stdc++.h>

using namespace std;

string str;

int F, M, B;
int Tf, Tm, Tb;
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> F >> M >> B;
    cin >> Tf >> Tm >> Tb;
    cout << Tf + Tm + Tb << " " << F * Tf + M * Tm + B * Tb << "\n";
}