#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
double A[MAX];
double B[MAX];
unordered_map<double, int> pos;
vector<pair<int, int>> ans;
int cnt[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 1; i <= N; i++) {
        cin >> A[i];
        cnt[(int) A[i]]++;
        A[i] += (double) (cnt[(int) A[i]] - 1) / N;
        pos[A[i]] = i;
    }
    memset(cnt, 0, sizeof(cnt));
    for (int i = 1; i <= N; i++) {
        cin >> B[i];
        cnt[(int) B[i]]++;
        B[i] += (double) (cnt[(int) B[i]] - 1) / N;
    }
    for (int i = 1; i <= N; i++) {
        if (A[i] != B[i]) {
            ans.push_back({i, pos[B[i]]});
            swap(A[i], A[pos[B[i]]]);
            swap(pos[A[i]], pos[A[pos[B[i]]]]);
        }
    }
    cout << ans.size() << "\n";
    for (auto &[a, b]: ans) {
        cout << a << " " << b << "\n";
    }
}