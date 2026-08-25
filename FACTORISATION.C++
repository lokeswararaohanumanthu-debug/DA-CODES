#include <iostream>
#include <chrono>

using namespace std;

long long factorial(int n)
{
    if (n == 0 || n == 1)
        return 1;

    return n * factorial(n - 1);
}

int main()
{
    int values[] = {10, 15, 20};

    for (int n : values)
    {
        auto start = chrono::high_resolution_clock::now();

        for (int i = 0; i < 1000000; i++)
        {
            factorial(n);
        }

        auto end = chrono::high_resolution_clock::now();

        auto timeTaken =
            chrono::duration_cast<chrono::microseconds>(end - start).count();

        cout << "n = " << n << endl;
        cout << "Factorial = " << factorial(n) << endl;
        cout << "Time taken = " << timeTaken << " microseconds" << endl;
        cout << "-----------------------------" << endl;
    }

    return 0;
}