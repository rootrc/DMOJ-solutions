#include <bits/stdc++.h>
using namespace std;

int main() {
    mt19937 generator(rand());
    uniform_int_distribution<int> dis(0, 1);
    int res = dis(generator);
    if (res == 1) {
        cout << "True\n";
    } else {
        cout << "False\n";
    }
}