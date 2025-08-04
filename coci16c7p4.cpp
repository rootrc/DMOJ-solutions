#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
int depth[MAX];
int weight[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a, b;
    int maxDepth = 0;
    for (int i = 1; i <= N; i++) {
        cin >> a >> b;
        if (a > 0) {
            depth[a] = depth[i] + 1;
        } else {
            weight[i] = max(weight[i], -a);
        }
        if (b > 0) {
            depth[b] = depth[i] + 1;
        } else {
            weight[i] = max(weight[i], -b);
        }
    }
    double ans = 0;
    int ansIdx;
    for (int i = 1; i <= N; i++) {
        if (ans < log2(weight[i]) + depth[i]) {
            ans = log2(weight[i]) + depth[i];
            ansIdx = i;
        }
    }
    string binary = bitset<32>(weight[ansIdx]).to_string();
    binary.erase(0, binary.find_first_not_of('0'));
    cout << binary;
    for (int i = 0; i <= depth[ansIdx]; i++) {
        cout << '0';
    }
    cout << "\n";
}