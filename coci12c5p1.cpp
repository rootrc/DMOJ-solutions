#include <bits/stdc++.h>

using namespace std;

string str;
string a = "CFG";
string c = "ADE";

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> str;
    int Acnt = 0;
    int Ccnt = 0;
    for (int i = 0; i < str.size(); i++) {
        if (i == 0) {
            if (a.find(str[i]) != string::npos) {
                Acnt++;
            } else if (c.find(str[i]) != string::npos) {
                Ccnt++;
            }
        } else if (str[i - 1] == '|') {
            if (a.find(str[i]) != string::npos) {
                Acnt++;
            } else if (c.find(str[i]) != string::npos) {
                Ccnt++;
            }
        }
    } 
    if (Acnt > Ccnt) {
        cout << "C-dur\n";
    } else if (Acnt < Ccnt) {
        cout << "A-mol\n";
    } else if (str[str.size() - 1] == 'C') {
        cout << "C-dur\n";
    } else {
        cout << "A-mol\n";
    }

}