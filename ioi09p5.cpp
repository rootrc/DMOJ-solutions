#include <bits/stdc++.h>

using namespace std;

#define MAX 2001

int N, M;
int R[MAX];
int W[MAX];
int location[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 1; i <= N; i++) {
        cin >> R[i];
    }
    for (int i = 1; i <= M; i++) {
        cin >> W[i];
    }
    set<int> s;
    for (int i = 1; i <= N; i++) {
        s.insert(i);
    }
    int a;
    int ans = 0;
    queue<int> q;
    for (int i = 0; i <= 2 * M; i++) {
        cin >> a;
        if (a > 0) {
            if (s.empty()) {
                q.push(a);
                continue;
            }
            location[a] = *s.begin();
            ans += R[location[a]] * W[a];
            s.erase(s.find(location[a]));
        } else {
            if (!q.empty()) {
                location[q.front()] = location[-a]; 
                ans += R[location[q.front()]] * W[q.front()];
				q.pop();
            } else {
                s.insert(location[-a]);
            }
        }
    }
    cout << ans << "\n";
}