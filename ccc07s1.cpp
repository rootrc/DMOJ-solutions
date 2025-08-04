#include <bits/stdc++.h>
using namespace std;

int N;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, b, c;
    for(int i = 0; i < N; i++) {
        cin >> a >> b >> c;
        if(2007 - a > 18) {
            cout << "Yes\n";
        }
        else if(2007 - a < 18) {
            cout << "No\n";
        }
        else if(b > 2) {
            cout << "No\n";
        }
        else if(b == 1) {
            cout << "Yes\n";
        }
        else if(c > 27) {
            cout << "No\n";
        }
        else {
            cout << "Yes\n";
        }
    }

}