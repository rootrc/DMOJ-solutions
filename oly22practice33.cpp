#include <bits/stdc++.h>

using namespace std;

#define MAX 100
#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;

int T;
int K;
long long arr[MAX];
int primes[MAX] = {2, 3, 5, 7, 11, 13, 17, 19, 23, 29, 31, 37, 41, 43, 47, 53, 59, 61, 67, 71, 73, 79, 83, 89, 97, 101, 103, 107, 109, 113, 127, 131, 137, 139, 149, 151, 157, 163, 167, 173, 179, 181, 191, 193, 197, 199, 211, 223, 227, 229, 233, 239, 241, 251, 257, 263, 269, 271, 277, 281, 283, 293, 307, 311, 313, 317, 331, 337, 347, 349, 353, 359, 367, 373, 379, 383, 389, 397, 401, 409, 419, 421, 431, 433, 439, 443, 449, 457, 461, 463, 467, 479, 487, 491, 499, 503, 509, 521, 523, 541};
vector<long long> exponents[MAX];

int main() {
    for (int i = 0; i < MAX; i++) {
        exponents[i].push_back(1);
        while (exponents[i].back() * primes[i] < 1e18) {
            exponents[i].push_back(primes[i] * exponents[i].back() + 1);
        }
    }
    scan(T);
    for (int t = 0; t < T; t++) {
        scan(K);
        long long ans = 0;
        for (int i = 0; i < K; i++) {
            scan(arr[i]);
            int upper = upper_bound(exponents[i].begin(), exponents[i].end(), arr[i]) - 1 - exponents[i].begin();
            long long res = 0;
            for (int j = upper; j >= 0; j--) {
                res += (arr[i] / exponents[i][j]) * (exponents[i][j + 1] - exponents[i][j]);
                arr[i] %= exponents[i][j];
            }
            ans = max(ans, res);
        }
        printf("%lld\n", max(1ll, ans));
    }
}