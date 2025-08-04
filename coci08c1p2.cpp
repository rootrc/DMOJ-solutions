#include <bits/stdc++.h>

using namespace std;

int N;
string str;
string seq[3] = {"ABC", "BABC", "CCAABB"};
string names[3] = {"Adrian", "Bruno", "Goran"};
int arr[3];

int main() {
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N >> str;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < 3; j++) {
            if (str[i] == seq[j][i % seq[j].size()]) {
                arr[j]++;
            }
        }
    }
    int ans = *max_element(arr, arr + 3);
    cout << ans << "\n";
    for (int i = 0; i < 3; i++) {
        if (arr[i] == ans) {
            cout << names[i] << "\n";
        }
    }
}