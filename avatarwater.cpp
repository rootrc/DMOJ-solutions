#include <bits/stdc++.h>
using namespace std;

int N;

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    int a = 0;
    int b = 1000000000;
    for (int i = 0; i < 3; i++) {
        cin >> N;
        a = max(a, N);
        b = min(b, N);
    }
    cout << a - b << "\n";
}