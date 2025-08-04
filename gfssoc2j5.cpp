#include <bits/stdc++.h>

using namespace std;

#define MAX 500001

int N, Q;
int arr[MAX];
int prefixMax[MAX];
int prefixFreq[MAX];
int suffixMax[MAX];
int suffixFreq[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> Q;
    for (int i = 1; i <= N; i++) {
        cin >> arr[i];
    }
    for (int i = 1; i <= N; i++) {
        prefixMax[i] = max(prefixMax[i - 1], arr[i]);
        if (prefixMax[i] != prefixMax[i - 1]) {
            prefixFreq[i] = 1;
        } else if (prefixMax[i] == arr[i]) {
            prefixFreq[i] = prefixFreq[i - 1] + 1;
        } else {
            prefixFreq[i] = prefixFreq[i - 1];
        }
    }
    suffixMax[N] = arr[N];
    suffixFreq[N] = 1;
    for (int i = N - 1; i > 0; i--) {
        suffixMax[i] = max(suffixMax[i + 1], arr[i]);
        if (suffixMax[i] != suffixMax[i + 1]) {
            suffixFreq[i] = 1;
        } else if (suffixMax[i] == arr[i]) {
            suffixFreq[i] = suffixFreq[i + 1] + 1;
        } else {
            suffixFreq[i] = suffixFreq[i + 1];
        }
    }
    int a, b;
    for (int i = 0; i < Q; i++) {
        cin >> a >> b;
        cout << max(prefixMax[a - 1], suffixMax[b + 1]) << " ";
        if (prefixMax[a - 1] > suffixMax[b + 1]) {
            cout << prefixFreq[a - 1]<< "\n";
        } else if (prefixMax[a - 1] < suffixMax[b + 1]) {
            cout << suffixFreq[b + 1] << "\n";
        } else {
            cout << prefixFreq[a - 1] + suffixFreq[b + 1] << "\n";
        }
    }
}