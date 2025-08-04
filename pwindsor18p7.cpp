#include <bits/extc++.h>

using namespace std;

#define MAX 10001

int N;
string arr[MAX];

bool custom(string a, string b) {
    return (a + b) > (b + a);
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sort(arr, arr + N, custom);
    for (int i = 0; i < N; i++) {
        cout << arr[i];
    }
    cout << "\n";
}