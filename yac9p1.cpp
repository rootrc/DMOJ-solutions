#include <bits/stdc++.h>

using namespace std;

#define MAX 200001

int N;
int arr0[MAX];
int arr1[MAX];
unordered_map<int, int> m;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr0[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> arr1[i];
        m[arr1[i]] = i;
    }
    int cnt = 0;
    for (int i = 0; i < N;) {
        for (int j = m[arr0[i]]; arr0[i] == arr1[j] && j < N; j++) {
            i++;
        }
        cnt++;
    }
    cout << cnt << "\n";
}