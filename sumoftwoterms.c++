#include <iostream>
#include <chrono>

using namespace std;

long long sum(int n)
{
    if (n == 0)
        return 0;

    return n + sum(n - 1);
}

int main()
{
    int values[] = {20, 30, 40};

    for (int n : values)
    {
        auto start = chrono::high_resolution_clock::now();

        long long result = 0;

        for (int i = 0; i < 1000000; i++)
        {
            result = sum(n);
        }

        auto end = chrono::high_resolution_clock::now();

        auto timeTaken =
            chrono::duration_cast<chrono::microseconds>(end - start).count();

        cout << "n = " << n << endl;
        cout << "Sum = " << result << endl;
        cout << "Time taken = " << timeTaken << " microseconds" << endl;
        cout << "-----------------------------" << endl;
    }

    return 0;
}