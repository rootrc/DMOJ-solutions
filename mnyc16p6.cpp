#include <bits/extc++.h>

using namespace std;

#define MAX 10001
#pragma GCC optimize("Ofast")

int C;
unordered_map<string, int> m;
int arr[MAX];
int bit[MAX];
int cnt = 0;

inline int getValue(string str) {
    int ans = 0;
    for (char c : str) {
        ans += c - 'a' + 1;
    }
    return ans;
}

inline void update(int x, int val) {
    for (int i = x; i < MAX; i += i & -i) {
        bit[i] += val;
    }
}

inline void setValue(int x, string str) {
    int val = getValue(str);
    update(x, val - arr[x]);
    arr[x] = val;
}

inline int query(int x) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> C;
    char op;
    string R, X, Y;
    int l, r;
    unordered_map<string, int>::iterator p;
    while (C--) {
        cin >> op;
        switch (op) {
            case 'A':
                cin >> R;
                if (m.find(R) != m.end()) {
                    cout << "Can't add " << R << "\n";
                    continue;
                }
                m[R] = ++cnt;
                setValue(cnt, R);
                break;
            case 'S':
                cin >> X >> Y;
                setValue(m[Y], X);
                setValue(m[X], Y);
                swap(m[X], m[Y]);
                break;
            case 'M':
                cin >> X >> Y;
                l = m[X];
                r = m[Y];
                if (l > r) swap(l, r);
                cout << query(r) - query(l - 1) << "\n";
                break;
            case 'R':
                cin >> X >> Y;
                p = m.find(X);
                l = p->second;
                m.erase(p);
                m[Y] = l;
                setValue(l, Y);
                break;
            case 'N':
                cout << cnt << "\n";
                break;
        }
    }
}