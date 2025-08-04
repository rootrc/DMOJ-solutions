#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

// #pragma GCC optimize("Ofast")
#define scan(x)do{while ((x = getchar()) < '0');for (x -= '0'; '0' <= (_ = getchar());x = (x << 3) + (x << 1) + _ - '0');} while (0)
char _;

int N;

int main() {
    scan(N);
    if (N > 10) {
        return 0;
    }
    int a;
    for (int i = 0; i < N; i++) {
        scan(a);
        printf("%d ", a);
    }
}