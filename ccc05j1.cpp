#include <bits/stdc++.h>

using namespace std;

int d, e, w;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> d;
    cin >> e;
    cin >> w;
    double Adcost = 0;
    double Bdcost = 0;
    if (d > 100) {
        Adcost += 0.25*(d-100);
    }
    if (d > 250) {
        Bdcost += 0.45*(d-250);
    }
    Adcost += 0.15*e;
    Bdcost += 0.35*e;
    Adcost += 0.20*w;
    Bdcost += 0.25*w;
    cout << "Plan A costs " << fixed << setprecision(2) << Adcost << "\n";
    cout << "Plan B costs " << fixed << setprecision(2) << Bdcost << "\n";
    if (Adcost > Bdcost) {
        cout << "Plan B is cheapest.";
    }
    else if (Bdcost > Adcost) {
        cout << "Plan A is cheapest.";
    }
    else {
        cout << "Plan A and B are the same price.";
    }
}