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

        for (int j = 1; j <= i; j++)
            cout << "* ";

        cout << endl;
    }

    // Lower part
    for (int i = 2; i <= n; i++)
    {
        for (int space = 0; space < n - i; space++)
            cout << " ";

        for (int j = 1; j <= i; j++)
            cout << "* ";

        cout << endl;
    }

    return 0;
}