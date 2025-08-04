#include <bits/stdc++.h>

using namespace std;

int main() {
    int a = true;
    int b = a + a;
    int c = b + b;
    int d = c + c;
    int e = d + d;
    int f = e + e;
    int g = f + f;
    cout << (char) (g + d);
    cout << (char) (g + f + c + a);
    cout << (char) (g + f + d + c);
    cout << (char) (g + f + d + c);
    cout << (char) (g + f + d + c + b + a);
    cout << (char) (f + d + c);
    cout << (char) (f);
    cout << (char) (g + e + c + b + a);
    cout << (char) (g + f + d + c + b + a);
    cout << (char) (g + f + e + b);
    cout << (char) (g + f + d + c);
    cout << (char) (g + f + c);
    cout << (char) (f + a);
}