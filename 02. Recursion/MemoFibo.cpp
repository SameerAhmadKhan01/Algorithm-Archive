#include <iostream>
using namespace std;

int F[50];

int fibo(int n) {
    if (n <= 1) {
        F[n] = n;
        return F[n];
    }
    else {
        if (F[n - 1] == -1) {
            F[n - 1] = fibo(n - 1);
        }

        if (F[n - 2] == -1) {
            F[n - 2] = fibo(n - 2);
        }

        F[n] = F[n - 1] + F[n - 2];
        return F[n];
    }
}

int main() {
    for (int i = 0; i < 50; i++) {
        F[i] = -1;
    }

    cout << "50 Terms of Fibonacci series are: " << endl;

    for (int i = 0; i < 50; i++) {
        cout << fibo(i) << "\t";
    }

    return 0;
}