#include <bits/stdc++.h>
using namespace std;

int N, M;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> M;
    int cnt = 0;
    for(int i = 0; i < N; i++)
        for(int j = 0; j < M; j++)
            if(i+j==8)
                cnt++;
    printf("There %s %d way%sto get the sum 10.",cnt==1?"is":"are",cnt,cnt==1?" ":"s ");
}