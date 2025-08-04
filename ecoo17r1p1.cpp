#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int total;
double arr[4];
int people;
const int m[4] = {12, 10, 7, 5};

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int t = 0; t < 10; t++) {
        cin >> total;
        for (int i = 0; i < 4; i++) {
            cin >> arr[i];
        }
        cin >> people;
        int cost = 0;
        int sum = 0;
        for (int i = 0; i < 4; i++) {
            if (i == max_element(arr, arr + 4) - arr) {
                continue;
            }
            sum += (int) (arr[i] * people);
            cost += (int) (arr[i] * people) * m[i];
        }
        cost += (people - sum) * m[max_element(arr, arr + 4) - arr];
        if (cost / 2 >= total) {
            cout << "NO\n";
        } else {
            cout << "YES\n";
        }
    }
}