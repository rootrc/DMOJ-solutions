#include <bits/stdc++.h>

using namespace std;

#define MAX 100

int N;
int arr[MAX];

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    int ans = abs(arr[1] - arr[0]);
    for (int i = 0; i < N; i++) {
        for (int j = i + 1; j < N; j++) {
            ans = gcd(ans, abs(arr[j] - arr[i]));
        }
    }
    vector<int> output;
    output.push_back(ans);
    for (int i = 2; i <= sqrt(ans); i++) {
        if (ans % i == 0) {
            if (i != ans / i) {
                output.push_back(i);
                output.push_back(ans / i);
            } else {
                output.push_back(i);
            }
        }
    }
    for (int i = 0; i < output.size(); i++) {
        if (i != output.size() - 1) {
            cout << output[i] << " ";
        } else {
            cout << output[i] << "\n";
        }
    }
}