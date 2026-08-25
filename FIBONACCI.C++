#include <iostream>
#include <chrono>

using namespace std;

long long fibonacci(int n)
{
    if (n == 0)
        return 0;

    if (n == 1)
        return 1;

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int values[] = {20, 30, 40};

    for (int n : values)
    {
        auto start = chrono::high_resolution_clock::now();

        long long result = fibonacci(n);

        auto end = chrono::high_resolution_clock::now();

        auto timeTaken =
            chrono::duration_cast<chrono::nanoseconds>(end - start).count();

        cout << "n = " << n << endl;
        cout << "Fibonacci = " << result << endl;
        cout << "Time taken = " << timeTaken << " nanoseconds" << endl;
        cout << "-----------------------------" << endl;
    }

    return 0;
}