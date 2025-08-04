#include <bits/stdc++.h>

using namespace std;

#define MAX 10

vector<int> v;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cout << "0\n";
    for (int i = 0; i < 4; i++) {
        cout << 1000001 + 1000 * i << "\n";
    }
    for (int i = 1; i < 4; i++) {
        cout << 1000001 + 10100 * i << "\n";
    }
    for (int i = 1; i < 3; i++) {
        cout << 1000001 + 100010 * i << "\n";
    }
}