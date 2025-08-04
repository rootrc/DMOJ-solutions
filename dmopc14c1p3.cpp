#include <bits/stdc++.h>

using namespace std;

int I, S;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> I;
    int sum = 0;
    int mark;
    for (int i = 0; i < I; i++) {
        cin >> mark;
        sum += mark;
    }
    cin >> S;
    for (int i = 0; i < S; i++) {
        cin >> mark;
        sum += mark;
        cout << (double) sum / (I + i + 1) << "\n";
    }
}