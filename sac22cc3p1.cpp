#include <bits/stdc++.h>
using namespace std;

int H, S, Q;


int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> H >> S >> Q;
    for (int i = 0; i < Q; i++) {
        H -= S;
        cout << H << "\n";
    }
    
}