#include <bits/stdc++.h>

using namespace std;

#define MAX 46

int K;
int a[MAX];
int b[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> K;
    a[0] = 1;
    for (int i = 1; i <= K; i++) {
        a[i] = b[i - 1];
        b[i] = a[i - 1] + b[i - 1];
    }
    cout << a[K] << " " << b[K] << "\n";
    
}