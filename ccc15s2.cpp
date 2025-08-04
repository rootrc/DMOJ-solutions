#include <bits/stdc++.h>

using namespace std;

char jersey[1000001];
char athlete[1000001];
int j, a;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> j >> a;
    for (int i = 1; i <= j; i++) {
        cin >> jersey[i];
        athlete[i] = 'A';
    }
    int num;
    char size;
    for (int i = 1; i <= a; i++) {
        cin >> size >> num;
        if (size > athlete[num]) {
            athlete[num] = size;
        }
    }
    int out = 0;
    for (int i = 1; i <= j; i++) {
        if (athlete[i] >= jersey[i] && athlete[i] != 'A') {
            out++;
        }
    }
    cout << out << "\n";
}