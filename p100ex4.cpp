#include <bits/stdc++.h>
using namespace std;

string str;

int main() {
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    cin >> str;
    if (str == "MG") {
        cout << "midget girls\n";
    } else if (str == "MB") {
        cout << "midget boys\n";
    } else if (str == "JG") {
        cout << "junior girls\n";
    } else if (str == "JB") {
        cout << "junior boys\n";
    } else if (str == "SG") {
        cout << "senior girls\n";
    } else if (str == "SB") {
        cout << "senior boys\n";
    } else {
        cout << "invalid code\n";
    }
}