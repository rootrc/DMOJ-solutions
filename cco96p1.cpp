#include <bits/stdc++.h>

using namespace std;

#define MAX 50

int N, L;
int arr[MAX];

int countAndMerge(int l, int r) {
    int m = (r + l) / 2;
    vector<int> left(m - l + 1), right(r - m);
    for (int i = 0; i < left.size(); i++) {
        left[i] = arr[i + l];
    }
    for (int j = 0; j < right.size(); j++) {
        right[j] = arr[m + 1 + j];
    }
    int cnt = 0;
    int i = 0, j = 0, k = l;
    while (i < left.size() && j < right.size()) {
        if (left[i] <= right[j]) {
            arr[k++] = left[i++];
        } else {
            arr[k++] = right[j++];
            cnt += left.size() - i;
        }
    }
    while (i < left.size()) {
        arr[k++] = left[i++];
    }
    while (j < right.size()) {
        arr[k++] = right[j++];
    }
    return cnt;
}

int inversions(int l, int r) {
    if (l == r) {
        return 0;
    }
    int cnt = 0;
    int m = (r + l) / 2;
    cnt += inversions(l, m);
    cnt += inversions(m + 1, r);
    cnt += countAndMerge(l, r);
    return cnt;
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int t = 0; t < N; t++) {
        cin >> L;
        for (int i = 0; i < L; i++) {
            cin >> arr[i];
        }
        if (L <= 1) {
            cout << "Optimal train swapping takes 0 swaps.\n";
            continue;
        }
        cout << "Optimal train swapping takes " << inversions(0, L - 1) << " swaps.\n";
    }
}