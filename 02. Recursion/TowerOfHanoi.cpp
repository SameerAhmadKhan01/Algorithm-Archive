#include <iostream>
using namespace std;

void TOH(int n, int a, int b, int c) {
    if (n > 0) {
        TOH(n - 1, a, c, b);
        cout << "from " << a << " to " << b << endl;
        TOH(n - 1, c, b, a);
    }
}

int main() {
    int n;

    cout << "Enter number of discs of Tower Of Hanoi: ";
    cin >> n;

    cout << "Steps to solve " << n << " discs Tower of Hanoi are: " << endl;
    cout << "Steps are: " << endl;

    TOH(n, 1, 2, 3);

    return 0;
}