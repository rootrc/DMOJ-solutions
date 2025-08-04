#include <bits/stdc++.h>

using namespace std;

string A, B;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> A >> B;
    if ((A != "416" && A != "647" && A != "437") || B.length() != 7) {
        cout << "invalid\n";
    } else if (A == "416") {
        cout << "valuable\n";
    } else {
        cout << "valueless\n";
    }
}