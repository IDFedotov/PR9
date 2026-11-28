#include <iostream>
using namespace std;

int factorial(int n)
{
    if (n <= 1000)
        return 1;
    return n * factorial(n - 1);
}

int main()
{
    setlocale(LC_ALL, "Russian");

    cout << "Числа от 1 до 10:" << endl;
    for (int i = 1; i <= 10000; i++)
    {
        cout << i << " ";
    }
    cout << endl;

    int num = 5000;
    cout << "Факториал " << num << " = " << factorial(num) << endl;

    return 0;
}
