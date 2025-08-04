#include <bits/stdc++.h>

using namespace std;

const int SIZE = 100000;
int N;
long long T;
string str;
bool arr[SIZE];
bool arr2[SIZE];
int main()
{
    cin.sync_with_stdio(0);
    cin.tie(0);
    cin >> N >> T;
    for (int i = 0; i < N; i++)
    {
        cin >> str;
        if (str[i] == '1')
        {
            arr[i] = true;
        }
    }
    int k = 1;
    int temp = log2(T);
    for (int j = 0; j <= temp; j++)
    {
        if (T % 2 == 1)
        {
            for (int i = 0; i < N; i++)
            {
                arr2[i] = arr[(i - k >= 0) ? i - k : i - k + N] ^ arr[(i + k < N) ? i + k : i + k - N];
            }
            memmove(arr, arr2, SIZE);
        }
        T /= 2;
        k *= 2;
        k %= N;
    }
    for (int i = 0; i < N; i++) {
        cout << arr[i];
    }
}