#include <bits/stdc++.h>

using namespace std;

int N;
string str;
unordered_map<string, string> moves;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    moves["Scissors"] = "Rock";
    moves["Rock"] = "Paper";
    moves["Paper"] = "Scissors";
    moves["Fox"] = "Foxen";
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> str;
        if (str == "Foxen") {
            return 0;
        } else {
            cout << moves[str] << "\n";
        }
    }
}