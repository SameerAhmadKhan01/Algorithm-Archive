#include <iostream>
using namespace std;

double s = 1;

double e(int x, int n) {
    if (n == 0)
        return s;

    s = 1 + (x * s / n);
    return e(x, n - 1);
}

int main() {
    cout << "e^" << 10 << " = " << e(1, 10);

    return 0;
}