#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    deque<long long> dq;
    for (int i = 0; i < N; i++) {
        cin >> a;
        dq.push_back(a);
    }
    int ans = 0;
    while (dq.size() > 1) {
        if (dq.front() == dq.back()) {
            dq.pop_front();
            dq.pop_back();
        } else if (dq.front() < dq.back()) {
            long long a = dq.front();
            dq.pop_front();
            a += dq.front();
            dq.pop_front();
            dq.push_front(a);
            ans++;
        } else {
            long long a = dq.back();
            dq.pop_back();
            a += dq.back();
            dq.pop_back();
            dq.push_back(a);
            ans++;
        }
    }
    cout << ans << "\n";
}