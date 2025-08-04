#include <bits/stdc++.h>
using namespace std;

int N;

int main() {
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    int cnt = 0;
    cin >> N;
    while(true) {
        if (N == 1) {
            cout << cnt;
            return 0;   
        }
        if (N % 2 == 0)
        {
            N /= 2;
        } else {
            N *= 3;
            N++;
        }  
        cnt++;
    }
}