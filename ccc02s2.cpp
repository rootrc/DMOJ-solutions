#include <bits/stdc++.h>

using namespace std;

int a, b;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> a >> b;
    int k = 0;
    if (a > b) {
        k = a / b;
        a -= k * b;
    }
    if (a == 0) {
        cout << k << "\n";
        return 0;
    }
    int temp1 = a;
    int temp2 = b;
    int r;
    while (b) {
        r = b;
        b = a % b;
        a = r;
    }
    temp1 /= a;
    temp2 /= a;
    if (k == 0) {
        cout << temp1 << "/" << temp2 << "\n";
        return 0;
    }
    cout << k << " " << temp1 << "/" << temp2 << "\n";
}