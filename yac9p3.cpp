#include <bits/stdc++.h>

using namespace std;

#define MAX 1000001

int N;
int arr[MAX];
int minIdx[MAX];
bool prime[MAX];
vector<int> primes;

void sieve() {
    memset(prime, 1, sizeof(prime));
    prime[0] = 0;
    prime[1] = 0;
    for (int i = 2; i < MAX; i++) {
        if (prime[i]) {
            minIdx[i] = i - 1;
            primes.push_back(i);
            for (int j = i; j < MAX; j += i) {
                prime[j] = 0;
                minIdx[j] = i - 1;
            }
        }
    }
}

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> arr[i];
    }
    sieve();
    long long ans = 0;
    stack<int> s;
    for (int i = 0; i < N; i++) {
        if (minIdx[arr[i]] == 0) {
            s.push(i);
        }
        while (!s.empty() && i - s.top() < minIdx[arr[i]]) {
            s.pop();
        }
        ans += s.size();
    }
    cout << ans << "\n";
}