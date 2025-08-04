#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    cout << N << " in Ottawa\n";
    N -= 300;
    if (N < 0) {
        N += 2400;
    }
    cout << N << " in Victoria\n";
    N += 100;
    if (N >= 2400) {
        N -= 2400;
    }
    cout << N << " in Edmonton\n";
    N += 100;
    if (N >= 2400) {
        N -= 2400;
    }
    cout << N << " in Winnipeg\n";
    N += 100;
    if (N >= 2400) {
        N -= 2400;
    }
    cout << N << " in Toronto\n";
    N += 100;
    if (N >= 2400) {
        N -= 2400;
    }
    cout << N << " in Halifax\n";
    N += 30;
    if (N % 100 >= 60) {
        N += 40;
    }
    if (N >= 2400) {
        N -= 2400;
    }
    cout << N << " in St. John's\n";
}