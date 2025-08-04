#include <bits/stdc++.h>
using namespace std;

int T, N;

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    cin >> T;
    for (int i = 0; i < T; i++) {
        cin >> N;
        if ((N % 4 == 0 && N % 100) || N % 400 == 0) {
            cout << "1\n";
        } else {
            cout << "0\n";
        }
    }
}