#include <bits/stdc++.h>

using namespace std;

#define MAX 4

vector<int> adjList[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    bool a;
    int cnt = 0;
    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            cin >> a;
            if (a) {
                cnt++;
                adjList[i].push_back(j);
            }
        }
    }
    if (cnt != 6) {
        cout << "No\n";
        return 0;
    }
    for (int i = 0; i < 4; i++) {
        if (adjList[i].size() == 0) {
            cout << "No\n";;
            return 0;
        }
    }
    cout << "Yes\n";
}