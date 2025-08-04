#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    if ((N - 45)% 90) {
        cout << "Rip Bob!\n";
    } else {
        cout << "Let's go Bob!\n";
    }
}