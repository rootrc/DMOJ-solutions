#include <bits/stdc++.h>
using namespace std;

int a, b;

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    cin >> a >> b;
    int count = 0;
    for (long long i = 0, t; i < 22; i++) { 
        if ((t = i*i*i*i*i*i) >= a && t <=b ) {
            count++;
        }
    }
    cout << count << "\n";
}