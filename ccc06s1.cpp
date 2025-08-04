#include <bits/stdc++.h>

using namespace std;

int N;
string mom, dad, baby, pot;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> mom >> dad >> N;
    pot = "";
    for (int i = 0; i < 10; i += 2) {
        int momcap = 0;
        int dadcap = 0;
        for (int j = i; j <= i + 1; j++) {
            if (isupper(mom[j])) momcap++;
            if (isupper(dad[j])) dadcap++;
        }
        if (momcap == 2) {
            pot += mom[i];
        } else if (dadcap == 2) {
            pot += dad[i];
        } else if (!momcap && !dadcap) {
            pot += mom[i];
        } else if (momcap == 1) {
            pot += mom.substr(i, 2);
        } else {
            pot += dad.substr(i, 2);
        }
    }
    for (int i = 0; i < N; i++) {
        cin >> baby;
        bool flag = true;
        for (int j = 0; j < 5; j++) {
            if (pot.find(baby[j]) == string::npos) {
                flag = false;
                break;
            }
        }
        if (flag) {
            cout << "Possible baby.\n";
        } else {
            cout << "Not their baby!\n";
        }
    }
}