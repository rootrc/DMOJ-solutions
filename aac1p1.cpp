#include <bits/stdc++.h>
using namespace std;

int S, R;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> S >> R;
    if (S * S > R * R * 3.14)
    {
        cout << "SQUARE" << "\n";
    } else
    {
        cout << "CIRCLE" << "\n";
    }
    
}