#include <iostream>
using namespace std;

// Merging 2 sorted arrays into a 3rd array
int* merge(int m[], int n[], int n1, int n2) {
    int* res = new int[n1 + n2];
    int i = 0, j = 0, k = 0;

    while (i < n1 && j < n2) {
        if (m[i] <= n[j]) {
            res[k++] = m[i++];
        } else {
            res[k++] = n[j++];
        }
    }

    while (i < n1) {
        res[k++] = m[i++];
    }

    while (j < n2) {
        res[k++] = n[j++];
    }

    return res;
}

int main() {
    int m[] = {1, 3, 5, 7};
    int n[] = {2, 4, 6, 8, 10};
    int* res = merge(m, n, 4, 5);

    for (int i = 0; i < 9; i++) {
        cout << res[i] << endl;
    }

    delete[] res; 
    return 0;
}
