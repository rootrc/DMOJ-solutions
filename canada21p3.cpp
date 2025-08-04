#include <bits/stdc++.h>

using namespace std;

int T, K;
string N;

int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> T;
    vector<int> vector;
    for (int t = 0; t < T; t++) {
        cin >> N >> K;
        N += "0";
        int i = 0;
        while (i < N.length() - 1 && K != 0) {
            if ((N[i] - '0') > (N[i + 1] - '0')) {
                vector.push_back(N[i] - '0');
                N.erase(i, 1);
                K--;
                if (i) {
                    i--;
                }
            } else {
                i++;
            }
        }
        sort(vector.begin(), vector.end());
        cout << N.substr(0, N.length() - 1);
        for (int i: vector) {
            cout << i;
        }
        cout << "\n";
        vector.clear();
    }
}