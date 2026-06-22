#include <iostream>
using namespace std;

int fibonacci(int n)
{
    static int calls = 0;
    calls++;

    if (n == 1 || n == 2)
    {
        cout << "Total function calls: " << calls << endl;
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

int main()
{
    int n;

    cout << "Enter N: ";
    cin >> n;

    if (n < 1)
    {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }

    cout << "The " << n << "th Fibonacci number is "
         << fibonacci(n) << endl;

    return 0;
}