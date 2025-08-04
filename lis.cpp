#include <bits/stdc++.h>

using namespace std;

#define MAX 1000000

int N;
int arr[MAX];
vector<int> v;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    int a;
    cin >> a;
    v.push_back(a);
    for (int i = 1; i < N; i++) {
        cin >> a;
        if (a > v.back()) {
            v.push_back(a);
        } else {
            *lower_bound(v.begin(), v.end(), a) = a;
        }
    }
    cout << v.size() << "\n";
}