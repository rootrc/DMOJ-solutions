#include <bits/stdc++.h>

using namespace std;

#define BASE 53
#define MOD 4000004479

string N, H;
int freq[26];
int window[26];

bool arraysEqual() {
    for (int i = 0; i < 26; i++) {
        if (freq[i] != window[i]) {
            return false;
        }
    }
    return true;
}
int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> H;
    if (N.length() > H.length()) {
        cout << "0\n";
        return 0;
    }
    long long hash = 0;
    long long pow = 1;
    for (int i = 0; i < N.length(); i++) {
        freq[N[i] - 'a']++;
        window[H[i] - 'a']++;
        pow = pow * BASE % MOD;
        hash = (hash * BASE + H[i] - 'a') % MOD;
    }
    unordered_set<long long> s;
    if (arraysEqual()) {
        s.insert(hash);
    }
    for (int i = 0; i < H.length() - N.length(); i++) {
        window[H[i] - 'a']--;
        window[H[i + N.length()] - 'a']++;
        hash = (hash * BASE + (H[i] - 'a') * (MOD - pow) + H[i + N.length()] - 'a') % MOD;
        if (arraysEqual()) {
            s.insert(hash);
        }
    }
    cout << s.size() << "\n";
}