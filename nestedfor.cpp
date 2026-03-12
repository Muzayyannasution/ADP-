#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    // int a, b;

    // cin >> a;
    // cin >> b;

    for (int i = 1; i <= 7; i++)//kolom
    {
        for (int j = 1; j <= i; j++)//baris
        {
            cout << "*";
        }
        cout << endl;
    }
}