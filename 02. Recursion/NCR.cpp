#include <iostream>
using namespace std;

int C(int n, int r) {
    if (r == 0 || n == r) {
        return 1;
    }
    else {
        return C(n - 1, r - 1) + C(n - 1, r);
    }
}

int main() {
    int n, r;

    cout << "Enter value for N: ";
    cin >> n;

    cout << "Enter value for R: ";
    cin >> r;

    cout << "The value for C(" << n << "," << r << ") is : " << C(n, r);

    return 0;
}