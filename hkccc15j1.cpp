#include <iostream>
using namespace std;
int N;
string A[100];
string B[100];

int main() {
    cin >> N;
    for (int i = 0; i < N; i++) {
        cin >> A[i];
    }
    for (int i = 0; i < N; i++) {
        cin >> B[i];
    }
    int a = 0;
    int b = 0;
    for (int i = 0; i < N; i++) {
        if (A[i] == "rock") {
            if (B[i] == "scissors") {
                a++;
            }
            if (B[i] == "paper") {
                b++;
            }
        }
        if (A[i] == "paper") {
            if (B[i] == "rock") {
                a++;
            }
            if (B[i] == "scissors") {
                b++;
            }
        }
        if (A[i] == "scissors") {
            if (B[i] == "paper") {
                a++;
            }
            if (B[i] == "rock") {
                b++;
            }
        }
    }
    cout << a << " " << b << "\n";
}