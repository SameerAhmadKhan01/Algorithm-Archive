#include <iostream>
#include <cmath>
using namespace std;

// Function to create an array of size n
long long* createAr(int n)
{
    long long* p = new long long[n];
    return p;
}

// Main function
int main()
{
    long n;

    cout << "Enter size of array: ";
    cin >> n;

    long long* A = createAr(n);

    for (int i = 0; i < n; i++)
    {
        A[i] = pow(i + 1, i + 1);
        cout << A[i] << "\t";
    }

    delete[] A;  // Free dynamically allocated memory

    return 0;
}