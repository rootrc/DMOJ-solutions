#include <bits/stdc++.h>

using namespace std;

int N, n;
vector<int> arr;
int ans;

void f(vector<int> arr)
{   
    if (arr.size() == 1)
    {
        if (arr[0] <= 24)
        {
            ans = max(ans, arr[0]);
        }
        return;
    }
    for (int i = 0; i < arr.size() - 1; i++)
    {
        for (int j = i + 1; j < arr.size(); j++)
        {
            vector <int> arr2;
            for (int k = 0; k < arr.size(); k++)
            {
                if (k != i && k != j)
                {
                    arr2.push_back(arr[k]);
                }
            }
            arr2.push_back(arr[i] + arr[j]);
            f(arr2);
        }
    }
    for (int i = 0; i < arr.size() - 1; i++)
    {
        for (int j = i + 1; j < arr.size(); j++)
        {
            vector <int> arr2;
            for (int k = 0; k < arr.size(); k++)
            {
                if (k != i && k != j)
                {
                    arr2.push_back(arr[k]);
                }
            }
            arr2.push_back(arr[i] - arr[j]);
            f(arr2);
            arr2.erase(arr2.end() - 1);
            arr2.push_back(arr[j] - arr[i]);
            f(arr2);
        }
    }
    for (int i = 0; i < arr.size() - 1; i++)
    {
        for (int j = i + 1; j < arr.size(); j++)
        {
            vector <int> arr2;
            for (int k = 0; k < arr.size(); k++)
            {
                if (k != i && k != j)
                {
                    arr2.push_back(arr[k]);
                }
            }
            arr2.push_back(arr[i] * arr[j]);
            f(arr2);
        }
    }
    for (int i = 0; i < arr.size() - 1; i++)
    {
        for (int j = i + 1; j < arr.size(); j++)
        {
            if (arr[j] != 0)
            {
                if (arr[i] % arr[j] == 0)
                {
                    vector <int> arr2;
                    for (int k = 0; k < arr.size(); k++)
                    {
                        if (k != i && k != j)
                        {
                            arr2.push_back(arr[k]);
                        }
                    }
                    arr2.push_back(arr[i] / arr[j]);
                    f(arr2);
                }
            }
        }
    }
    for (int i = 0; i < arr.size() - 1; i++)
    {
        for (int j = i + 1; j < arr.size(); j++)
        {
            if (arr[i] != 0)
            {
                if (arr[j] % arr[i] == 0)
                {
                    vector <int> arr2;
                    for (int k = 0; k < arr.size(); k++)
                    {
                        if (k != i && k != j)
                        {
                            arr2.push_back(arr[k]);
                        }
                    }
                    arr2.push_back(arr[j] / arr[i]);
                    f(arr2);
                }
            }
        }
    }
}
int main()
{
    cin.tie(0);
    cin.sync_with_stdio(0);
    cin >> N;
    for (int t = 0; t < N; t++)
    {
        arr.clear();
        for (int i = 0; i < 4; i++)
        {
            cin >> n;
            arr.push_back(n);
        }
        ans = 0;
        f(arr);
        cout << ans << "\n";
    }
}