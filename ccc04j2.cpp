#include <bits/stdc++.h>

using namespace std;

int a, b;
int main() {
    cin >> a >> b;
    for (int i = a; i <= b; i+= 60) {
        cout << "All positions change in year " << i << "\n";
    }
}