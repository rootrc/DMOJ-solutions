#include <bits/stdc++.h>

using namespace std;

int n;
string str;
int a, b;
int main() {
    cin >> n;
    cin >> str;
    for (int i = 0; i < n; i++) {
        if (str[i] == 'A') {
            a++;
        } else {
            b++;
        }
    }
    if (a > b) {
        cout << "A";
    } else if (b > a) {
        cout << "B";
    } else {
        cout << "Tie";
    }
}