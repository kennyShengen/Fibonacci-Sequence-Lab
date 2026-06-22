#include <iostream>
using namespace std;

int fibonacciLoop(int n)
{
    if (n == 1 || n == 2)
    {
        return 1;
    }

    int first = 1;
    int second = 1;
    int current = 0;

    for (int i = 3; i <= n; i++)
    {
        current = first + second;
        first = second;
        second = current;
    }

    return current;
}

int main()
{
    int n;

    cout << "Enter N: ";
    cin >> n;

    cout << "The " << n << "th Fibonacci number is "
         << fibonacciLoop(n) << endl;

    return 0;
}