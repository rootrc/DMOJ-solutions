#include <bits/stdc++.h>
using namespace std;

string str;
int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    cin >> str;
    bool flag = true;
    if (str.find('B') == string::npos) {
        cout << "B\n";
        flag = false;
    }
     if (str.find('F') == string::npos) {
        cout << "F\n";
        flag = false;
    }
     if (str.find('T') == string::npos) {
        cout << "T\n";
        flag = false;
    }
     if (str.find('L') == string::npos) {
        cout << "L\n";
        flag = false;
    }
     if (str.find('C') == string::npos) {
        cout << "C\n";
        flag = false;
    }
    if (flag) {
        cout << "NO MISSING PARTS\n";
    }
}