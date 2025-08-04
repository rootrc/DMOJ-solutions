#include <bits/stdc++.h>
using namespace std;

int K;
string str;

int main() {
    ios_base::sync_with_stdio(0);
    cin.tie(0);
    cin >> K >> str;
    for (int i = 1; i <= str.length(); i++)
    {
        int temp = str[i - 1] - 3 * i - K;
        while (temp <= 64) 
        {
            temp += 26;
        }
        cout << (char) temp;
    }
    cout << "\n";
}