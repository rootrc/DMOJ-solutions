#include <bits/stdc++.h>

using namespace std;

int A, B;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> A >> B;
    if (!A || !B) {
        cout << "0\n";   
    } else {
        cout << A + B << "\n";
    }
}