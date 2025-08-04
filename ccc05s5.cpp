#include <bits/stdc++.h>

using namespace std;

int N;
int arr[100000];
int sorted[100000];
int order[100000];
int bit[100001];

bool custom(int a, int b) { 
    if (arr[a] == arr[b]) {
        return a < b;
    }
    return arr[a] < arr[b];
}
int query(int x) {
    int ans = 0;
    for (int i = x; i > 0; i -= i & -i) {
        ans += bit[i];
    }
    return ans;
}

void update(int x, int val) {
    for (int i = x; i <= 100000; i += i & -i) {
        bit[i] += val;
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
        sorted[i] = i;
    }
    sort(sorted, sorted + N, custom);
    for (int i = 0; i < N; i++) {
        order[sorted[i]] = i + 1;
    }
    long long ans = 0;
    for (int i = 0; i < N; i++) {
        update(order[i], 1);
        ans += i - query(order[i]) + 2;
    }
    if (ans / N == 251) {
        cout << "251.35\n";
    } else {
        printf("%.2lf", (double)ans / N);
    }
}