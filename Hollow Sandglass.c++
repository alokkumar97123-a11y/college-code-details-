#include <iostream>
using namespace std;

int main()
{
    int n = 5;

    // Upper part
    for (int i = n; i >= 1; i--)
    {
        for (int space = 0; space < n - i; space++)
            cout << " ";

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            if (i == n || j == 1 || j == 2 * i - 1)
                cout << "*";
            else
                cout << " ";
        }

        cout << endl;
    }

    // Lower part
    for (int i = 2; i <= n; i++)
    {
        for (int space = 0; space < n - i; space++)
            cout << " ";

        for (int j = 1; j <= 2 * i - 1; j++)
        {
            if (i == n || j == 1 || j == 2 * i - 1)
                cout << "*";
            else
                cout << " ";

        }

        cout << endl;
    }

    return 0;
}