#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N, M;
long long A[MAX];
long long B[MAX];
long long diff[MAX];

struct thing {
    long long a, b, l;
    bool operator>(const thing& rhs) const {
        if (a == rhs.a) {
            return l > rhs.l;
        }
        return a > rhs.a;
    }
};
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    int l = 0;
    for (int i = 0; i < N; i++) {
        if (l + B[i] < M) {
            diff[l] += A[i];
            diff[l + B[i]] -= A[i];
        } else {
            diff[l] += A[i];
            diff[0] += A[i];
            diff[(l + B[i]) % M] -= A[i];
        }
        l = (l + B[i]) % M;
    }
    long long a = 0;
    for (int i = 0; i < M; i++) {
        a += diff[i];
        cout << a << " ";
    }
}