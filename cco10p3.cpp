#include <bits/extc++.h>
#include <bits/stdc++.h>

using namespace std;
using namespace __gnu_pbds;

#pragma GCC optimize("Ofast")
#define scan(x) do{while((x=getchar())<'0');for(x-='0';'0'<=(_=getchar());x=(x<<3)+(x<<1)+_-'0');}while(0)
char _;
    
template <class T>
using Tree =
    tree<T, null_type, less<T>, rb_tree_tag, tree_order_statistics_node_update>;

#define MAX 1000001

int N;
int arr[MAX];
Tree<pair<int, int>> t;

int main() {
    scan(N);
    int X, R, K;
    while (N--) {
        switch(getchar()) {
            case 'N':
                scan(X); scan(R);
                arr[X] = R;
                t.insert({R, X});
                break;
            case 'M':
                scan(X); scan(R);
                t.erase({arr[X], X});
                arr[X] = R;
                t.insert({R, X});
                break;
            case 'Q':
                scan(K);
                printf("%d\n", t.find_by_order(t.size() - K) -> second);
                break;
        }
    }
}