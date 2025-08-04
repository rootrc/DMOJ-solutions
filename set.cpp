#include <bits/stdc++.h>

using namespace std;

int N, a;
int main(){
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> N;
    unordered_set <int> s;
    for (int i = 0; i < N; i++) {
        cin >> a;
        s.insert(a);   
    }
    cout << s.size() << "\n";
}