#include <bits/stdc++.h>

using namespace std;

#define MAX 6000001

int N, Q;
int par[MAX];
bool visited[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    par[1] = 0;
    for (int i = 2; i <= N; i++) {
        cin >> par[i];
    }
    int l, r, ans;
    for (int i = 0; i < Q; i++) {
        cin >> l >> r;
        ans = r;
        while (r) {
            visited[r] = 1;
            r = par[r];
        }
        while (l) {
            if (visited[l]) {
                cout << l << "\n";
                break;
            }
            l = par[l];
        }
        while (ans) {
            visited[ans] = 0;
            ans = par[ans];
        }
    }
}