#include <bits/stdc++.h>

using namespace std;

#define MAX 100001

int N;
unordered_map<string, int> m;
string str1, str2;

int main() {
    cin.sync_with_stdio(0);
    cin.tie(0);
    for (int t = 0; t < 10; t++) {
        m.clear();
        cin >> N;
        for (int i = 0; i < N; i++) {
            cin >> str1;
            bool flag2 = false;
            bool flag1 = false;
            str2 = "";
            for (int j = 0; j < str1.size(); j++) {
                if (str1[j] == '@') {
                    flag1 = true;
                } else if (str1[j] == '+') {
                    flag2 = true;
                }
                if (str1[j] == '.' && !flag1) {
                    continue;
                }
                if (flag1 || !flag2) {
                    str2 += tolower(str1[j]);
                }
            }
            m[str2]++;
        }
        cout << m.size() << "\n";
    }
}