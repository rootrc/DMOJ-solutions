#include <bits/stdc++.h>

using namespace std;

int N;

unordered_map<int, bool> cycle;
vector<int> nums;

void filter(int idx, double l, double r) {
    if (idx == 21) {
        for (int i = ceil(l); i <= floor(r); i++) {
            nums.push_back(i);
        }
    } else {
        filter(idx + 1, l, l + (r - l) / 3);
        filter(idx + 1, l + 2 * (r - l) / 3, r);
    }
}

bool f(long long i) {
    if (N < 3 * i && 3 * i < 2 * N) {
        return false;
    }
    if (cycle[i]) {
        return true;
    }
    cycle[i] = true;
    return f(3 * min(i, N - i));
}

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    filter(0, 0, N);
    for (int i: nums){
        if (f(i)){
            cout << i << '\n';
        }
        cycle.clear();
    }
}