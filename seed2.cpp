#include <bits/stdc++.h>

using namespace std;

string str;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    long long l = 1;
    long long r = 2000000000;
    while (true) {
        long long m = (l + r) / 2;
        cout << m << "\n" << flush;
        cin >> str;
        if (str == "OK") {
            return 0;
        } else if (str == "FLOATS") {
            r = m - 1;
        } else if (str == "SINKS") {
            l = m + 1;
        }
    }
}