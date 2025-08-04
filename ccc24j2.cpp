#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int D;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> D;
    int a;
    while (true) {
        cin >> a;
        if (a >= D) {
            break;
        } else {
            D += a;
        }
    }
    cout << D << "\n";
}