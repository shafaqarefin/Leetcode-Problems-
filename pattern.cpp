#include <iostream>
using namespace std;

int main()
{
    // int check = 4;
    // cout << "Enter number of lines: ";
    // cin >> check;
    // int toDisplay = 1;
    // for (int i = check; i > 0; i--)
    // {

    //     for (int j = 0; j < check; j++)
    //     {
    //         if (j < check - i)
    //             cout << " " << " ";
    //         else
    //         {
    //             cout << toDisplay << " ";
    //         }
    //     }
    //     cout << endl;
    //     toDisplay++;
    // }
    // int check = 0;

    // DIAMOND
    int lines = 2;
    for (int i = 0; i < lines; i++)
    {
        // spaces
        for (int k = 0; k < lines - i; k++)
        {
            cout << " " << " ";
        }

        // left tree
        for (int j = 0; j < i; j++)
        {
            cout << j + 1 << " ";
        }
        // Right Tree
        for (int j = i; j >= 0; j--)
        {
            cout << j + 1 << " ";
        }

        cout << endl;
    }

    cout << endl
         << endl
         << endl
         << endl
         << endl
         << endl;

    // Hollow Diamond
    // Top Half
    for (int i = 0; i < lines; i++)
    {
        // spaces
        for (int k = 0; k < lines - i; k++)
        {
            cout << " " << " ";
        }

        // left tree
        for (int j = 0; j <= i; j++)
        {

            cout << j + 1 << " ";
        }
        // Right Tree
        for (int j = 0; j < i; j++)
        {

            cout << j + 1 << " ";
        }

        cout << endl;
    }
    // Bottom Half
    for (int i = lines - 1; i >= 0; i--)
    {
        // spaces
        for (int k = 0; k < lines - i; k++)
        {
            cout << " " << " ";
        }

        // left tree
        for (int j = 0; j < i; j++)
        {
            cout << j + 1 << " ";
        }
        // Right Tree
        for (int j = i; j >= 0; j--)
        {
            cout << j + 1 << " ";
        }

        cout << endl;
    }

    return 0;
}
