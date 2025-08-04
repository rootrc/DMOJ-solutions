#include <bits/stdc++.h>

using namespace std;

int N;
int arr[100005];
long long a, b, c, d;

int main()
{
    cin >> N;
    if (N == 3)
    {
        cout << "? 1 2\n"
             << flush;
        cin >> a;
        cout << "? 1 3\n"
             << flush;
        cin >> b;
        if (a <= 3) {
            if (b <= 3) {
                printf("! %d %d %d\n", 1, a, b);
            } else {
                printf("! %d %d %d\n", a, 1, b / a);
            }
        } else {
            printf("! %d %d %d\n", b, a / b, 1);
        }
    }
    else if (N == 4)
    {
        cout << "? 1 3\n"
             << flush;
        cin >> a;
        cout << "? 1 4\n"
             << flush;
        cin >> b;
        cout << "? 2 4\n"
             << flush;
        cin >> c;
        if (a <= 4)
        {
            if (b <= 4)
            {
                printf("! %d %d %d %d\n", 1, c / b, a, b);
            }
            else
            {
                printf("! %d %d %d %d\n", a, a * c / b, 1, b / a);
            }
        }
        else
        {
            if (b <= 4)
            {
                printf("! %d %d %d %d\n", b, c, a / b, 1);
            }
            else
            {
                printf("! %d %d %d %d\n", b / c, 1, a * c / b, c);
            }
        }
    }
    else if (N == 5)
    {
        cout << "? 1 3\n"
             << flush;
        cin >> a;
        cout << "? 1 4\n"
             << flush;
        cin >> b;
        cout << "? 2 4\n"
             << flush;
        cin >> c;
        cout << "? 2 5\n"
             << flush;
        cin >> d;
        if (a <= 5)
        {
            if (b <= 5)
            {
                printf("! %d %d %d %d %d\n", 1, c / b, a, b, b * d / c);
            }
            else
            {
                printf("! %d %d %d %d %d\n", a, c * a / b, 1, b / a, b * d / (a * c));
            }
        }
        else
        {
            if (c <= 5)
            {
                if (b <= 5)
                {
                    printf("! %d %d %d %d %d\n", b, c, a / b, 1, d / c);
                } else {
                    printf("! %d %d %d %d %d\n", b / c, 1, a * c / b, c, d);
                }
            }
            else
            {
                printf("! %d %d %d %d %d\n", b * d / c, d, a * c / (b * d), c / d, 1);
            }
        }
    }
    else
    {
        cout << "? 1 3\n"
             << flush;
        cin >> a;
        cout << "? 1 6\n"
             << flush;
        cin >> b;
        cout << "? 3 6\n"
             << flush;
        cin >> c;
        arr[1] = (int) sqrt((double) a / (double) c * b);
        arr[3] = a / arr[1];
        arr[6] = b / arr[1];
        cout << "? 4 6\n"
             << flush;
        cin >> d;
        arr[4] = d / arr[6];
        cout << "? 3 5\n"
             << flush;
        cin >> d;
        arr[5] = d / arr[3];
        for (int i = 7; i <= N; i++) {
            cout << "? " << i << " " << i - 2 << "\n" << flush;
            cin >> a;
            arr[i] = a / arr[i - 2];
        }
        long long sum = (long long) N * (long long) (N + 1) / 2;
        sum -= arr[1];
        for (int i = 3; i <= N; i++) {
            sum -= arr[i];
        }
        arr[2] = sum;
        cout << "!";
        for (int i = 1; i <= N; i++) {
            cout << " " << arr[i];
        }
        cout << "\n";
    }
}