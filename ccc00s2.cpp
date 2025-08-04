#include <bits/stdc++.h>

using namespace std;

int N;
vector<double> v;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        v.push_back(a);
    }
    int q, idx, percent;
    while (true) {
        cin >> q;
        if (q == 99) {
            cin >> idx >> percent;
            double r = v[idx - 1] * (1 - percent / 100.0);
            v[idx - 1] *= percent / 100.0;
            v.insert(v.begin() + idx, r);
        } else if (q == 88) {
            cin >> idx;
            v[idx - 1] += v[idx];
            v.erase(v.begin() + idx);
        } else {
            break;
        }
    }
    for (double x : v) {
        cout << round(x) << " ";
    }
    cout << "\n";
}