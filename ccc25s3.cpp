#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N, M, Q;
pair<int, int> pens[MAX];
unordered_map<int, multiset<int>> arr;
multiset<int> v;
multiset<int> s;
long long sum;

long long init() {
    for (int i = 1; i <= M; i++) {
        auto temp = arr[i].rbegin();
        v.insert(*temp);
        if (arr[i].size() > 1) {
            advance(temp, 1);
            s.insert(*temp);
        }
    }
    long long sum = 0;
    for (int i : v) {
        sum += i;
    }
    return sum;
}

long long get() {
    if (!s.empty()) {
        return max(sum, sum - *v.begin() + *s.rbegin());
    }
    return sum;
}

inline void remove(int idx, int x) {
    sum -= *arr[idx].rbegin();
    auto temp = arr[idx].rbegin();
    v.erase(v.find(*temp));
    if (arr[idx].size() > 1) {
        advance(temp, 1);
        s.erase(s.find(*temp));
    }

    arr[idx].erase(arr[idx].find(x));

    if (!arr[idx].empty()) {
        sum += *arr[idx].rbegin();
        temp = arr[idx].rbegin();
        v.insert(*temp);
        if (arr[idx].size() > 1) {
            advance(temp, 1);
            s.insert(*temp);
        }
    }
}

void add(int idx, int x) {
    if (!arr[idx].empty()) {
        sum -= *arr[idx].rbegin();
        auto temp = arr[idx].rbegin();
        v.erase(v.find(*temp));
        if (arr[idx].size() > 1) {
            advance(temp, 1);
            s.erase(s.find(*temp));
        }
    }

    arr[idx].insert(x);

    sum += *arr[idx].rbegin();
    auto temp = arr[idx].rbegin();
    v.insert(*temp);
    if (arr[idx].size() > 1) {
        advance(temp, 1);
        s.insert(*temp);
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M >> Q;
    int c, p;
    for (int i = 1; i <= N; i++) {
        cin >> c >> p;
        arr[c].insert(p);
        pens[i] = {c, p};
    }
    sum = init();
    cout << get() << "\n";
    int op, idx, x;
    for (int i = 0; i < Q; i++) {
        cin >> op >> idx;
        auto& [oldC, oldP] = pens[idx];
        if (op == 1) {
            cin >> c;
            remove(oldC, oldP);
            add(c, oldP);
            pens[idx].first = c;
        } else {
            cin >> p;
            remove(oldC, oldP);
            add(oldC, p);
            pens[idx].second = p;
        }
        cout << get() << "\n";
    }
}