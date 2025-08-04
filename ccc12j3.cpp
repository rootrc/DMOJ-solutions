#include <bits/stdc++.h>
using namespace std;

int scale;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> scale;
    string str1 = "";
    for (int i = 0; i < scale; i++) {
        str1 += "*";
    }
    for (int i = 0; i < scale; i++) {
        str1 += "x";
    }
    for (int i = 0; i < scale; i++) {
        str1 += "*";
    }
    for (int i = 0; i < scale; i++) {
        cout << str1 << "\n";
    }
    str1 = "";
    for (int i = 0; i < scale; i++) {
        str1 += " ";
    }
    for (int i = 0; i < scale; i++) {
        str1 += "x";
    }
    for (int i = 0; i < scale; i++) {
        str1 += "x";
    }
    for (int i = 0; i < scale; i++) {
        cout << str1 << endl;
    }
    str1 = "";
    for (int i = 0; i < scale; i++) {
        str1 += "*";
    }
    for (int i = 0; i < scale; i++) {
        str1 += " ";
    }
    for (int i = 0; i < scale; i++) {
        str1 += "*";
    }
    for (int i = 0; i < scale; i++) {
        cout << str1 << "\n";
    }
}