#include <bits/stdc++.h>

using namespace std;

int N;
string a;
unordered_map<string, int> m;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    m["Poblano"] = 1500;
    m["Mirasol"] = 6000;
    m["Serrano"] = 15500;
    m["Cayenne"] = 40000;
    m["Thai"] = 75000;
    m["Habanero"] = 125000;
    cin >> N;
    int cnt = 0;
    for (int i = 0; i < N; i++) {
        cin >> a;
        cnt += m[a];
    }
    cout << cnt << "\n";
}