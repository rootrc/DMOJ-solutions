#include <bits/stdc++.h>
using namespace std;

int N;

int main(){
    ios_base::sync_with_stdio(true);
    cin.tie(0);
    unordered_set <int> s;
    for (int i = 0; i < 10; i++) {
        cin >> N;
        s.insert(N % 42);
    }
    cout << s.size() << "\n";
}