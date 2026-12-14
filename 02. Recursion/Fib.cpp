#include <iostream>
using namespace std;

int fibo(int n) {
    if (n <= 1)
        return n;
    else
        return fibo(n - 1) + fibo(n - 2);
}

int main() {
    cout << "50 Terms of Fibonacci series : " << endl;

    for (int i = 0; i < 50; i++) {
        cout << fibo(i) << "\t";
    }

    return 0;
}