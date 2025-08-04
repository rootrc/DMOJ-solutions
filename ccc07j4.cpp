#include <bits/stdc++.h>
using namespace std;

string a, b;
int freqA[26], freqB[26];
int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    getline(cin, a);
    getline(cin, b);
    for (char c: a) {
        if (c == ' ') {
            continue;
        }
        freqA[c - 65]++;
    }
    for (char c: b) {
        if (c == ' ') {
            continue;
        }
        freqB[c - 65]++;
    }
    for (int i = 0; i < 26; i++) {
        if (freqA[i] != freqB[i]) {
            cout << "Is not an anagram.\n";
            return 0;
        }
    }
    cout << "Is an anagram.\n";
}