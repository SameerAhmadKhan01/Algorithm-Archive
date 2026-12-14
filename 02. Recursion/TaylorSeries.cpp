#include <iostream>
using namespace std;

double p = 1, f = 1;

double e(int m, int n) {
    double r;

    if (n == 0) {
        return 1;
    }
    else {
        r = e(m, n - 1);
        p = p * m;
        f = f * n;

        return r + (p / f);
    }
}

int main() {
    cout << "e^10 = " << e(1, 10);

    return 0;
}