#include <bits/stdc++.h>

using namespace std;

unsigned long long a, b, c;
int main() {
    cin >> a >> b >> c;
    a %= 42069900169420;
    b %= 42069900169420;
    c %= 42069900169420;
    long long output = (a + b) % 42069900169420;
    output += c;
    output %= 42069900169420;
    cout << output;
}