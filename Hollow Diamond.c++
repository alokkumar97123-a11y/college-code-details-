#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    // Upper part
    for (int i = 1; i <= n; i++)
    {
        for (int space = 1; space <= n - i; space++)
            cout << " ";

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            if (j == 1 || j == 2 * i - 1)
                cout << "*";
            else
                cout << " ";
        }

        cout << endl;
    }

    // Lower part
    for (int i = n - 1; i >= 1; i--)
    {
        for (int space = 1; space <= n - i; space++)
            cout << " ";

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            if (j == 1 || j == 2 * i - 1)
                cout << "*";
            else
                cout << " ";
        }

        cout << endl;
    }

    return 0;
}