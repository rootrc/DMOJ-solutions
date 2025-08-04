#include <bits/stdc++.h>

using namespace std;

int N;
string str;

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    int waiting = 0;
    int late = 0;
    while (true) {
        cin >> str;
        if (str == "EOF") {
            break;
        }
        if (str == "TAKE") {
            N++;
            waiting++;
            late++;
        } else if (str == "SERVE") {
            waiting--;
        } else if (str == "CLOSE") {
            cout << late << " " << waiting << " " << N << "\n";
            late = 0;
            waiting = 0;
        }
        if (N == 1000) {
            N = 1;
        }
    }
}