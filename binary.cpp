#include <bits/stdc++.h>

using namespace std;

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        if (!a) {
            cout << "0000\n";
            continue;
        }
        string str = "";
        while (a) {
            str += " ";
            for (int j = 0; j < 4; j++) {
                str += (a & 1) + '0';
                a >>= 1;
            }
        }
        reverse(str.begin(), str.end());
        cout << str << "\n";
    }
}