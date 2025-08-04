#include <bits/stdc++.h>
using namespace std;
#define MAX 300000
#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#define scan(x) do{while((x=getchar())<'0'); for(x-='0'; '0'<=(_=getchar()); x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;
int N;
int arr1[MAX];
int arr2[MAX];

int main() {
    scan(N);
    for (int i = 0; i < N; i++) scan(arr1[i]);
    for (int i = 0; i < N; i++) scan(arr2[i]);
    int a = 0;
    vector<pair<int, int>> things;
    for (int i = 0; i < N; i++) {
        while (a < N && arr1[a] != arr2[i]) a++;
        things.push_back({a, i});
        if (a >= N) {
            printf("NO\n");
            return 0;
        }
    }
    printf("YES\n");
    deque<pair<int, int>> ans;
    for (pair<int, int> v : things) {
        if (v.first > v.second) {
            ans.push_back(v);
        } else if (v.first < v.second) {
            ans.push_front(v);
        }
    }
    printf("%d\n", ans.size());
    for (pair<int, int> i : ans) {
        if (i.first < i.second) {
            printf("R %d %d\n", i.first, i.second);
        } else {
            printf("L %d %d\n", i.second, i.first);
        }
    }
}