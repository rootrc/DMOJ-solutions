#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, K;
vector<int> v1;
vector<int> v2;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> K;
    int a;
    for (int i = 0; i < N; i++) {
        cin >> a;
        if (a == 0) {
            continue;
        }
        if (a > 0) {
            v1.push_back(a);
        } else {
            v2.push_back(a);
        }
    }
    if (K == 1 && v1.empty()) {
        cout << "0\n";
        return 0;
    }
    sort(v1.begin(), v1.end(), greater<int>());
    sort(v2.begin(), v2.end());
    long long ans = 0;
    long long sum = 0;
    int l = 0;
    while (K >= 1 && l < v1.size()) {
        K--;
        sum += v1[l];
        l++;
    }
    int r = 0;
    while (K >= 2 && r < v2.size()) {
        K -= 2;
        sum += -v2[r];
        r++;
    }
    if (l == v1.size() && r == v2.size()) {
        cout << sum << "\n";
        return 0;
    }
    ans = max(ans, sum);
    if (K == 1 && !v1.empty()) {
        K++;
        l--;
        sum -= v1[l];
        K -= 2;
        sum += -v2[r];
        r++;
        ans = max(ans, sum);
    }
    while (r < v2.size() && l >= 2) {
        K++;
        l--;
        sum -= v1[l];
        K++;
        l--;
        sum -= v1[l];
        K -= 2;
        sum += -v2[r];
        r++;
        ans = max(ans, sum);
    }
    cout << ans << "\n";
}