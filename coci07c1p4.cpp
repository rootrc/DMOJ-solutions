#include <bits/stdc++.h>

using namespace std;

int N;
string str;
int memo[200][200];
long long recurse(int l, int r)
{
    if (l >= r)
    {
        return 1;
    }
    if (memo[l][r] != -1)
    {
        return memo[l][r];
    }
    long long ans = 0;
    int temp;
    for (int i = l + 1; i <= r; i += 2)
    {
        temp = 1;
        if (str[l] == '?' && str[i] == '?')
        {
            temp = 3;
        }
        else if (!(str[l] == '?' && (str[i] == ')' || str[i] == ']' || str[i] == '}') || str[i] == '?' && (str[l] == '(' || str[l] == '[' || str[l] == '{') || (str[l] == '(' && str[i] == ')') || (str[l] == '[' && str[i] == ']') || (str[l] == '{' && str[i] == '}')))
        {
            continue;
        }
        ans += recurse(l + 1, i - 1) * recurse(i + 1, r) * temp;
        if (ans > 100000)
        {
            ans %= 100000;
            ans += 100000;
        }
    }
    memo[l][r] = ans;
    return ans;
}
int main()
{
    cin >> N >> str;
    memset(memo, -1, sizeof(memo));
    int ans = recurse(0, N - 1);
    if (ans < 100000)
    {
        cout << ans << "\n";
    }
    else
    {
        ans -= 100000;
        if (ans >= 10000)
        {
            cout << ans << "\n";
        }
        else if (ans >= 1000)
        {
            cout << "0" << ans << "\n";
        }
        else if (ans >= 100)
        {
            cout << "00" << ans << "\n";
        }
        else if (ans >= 10)
        {
            cout << "000" << ans << "\n";
        }
        else if (ans >= 1)
        {
            cout << "0000" << ans << "\n";
        }
        else
        {
            cout << "00000"
                 << "\n";
        }
    }
}