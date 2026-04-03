#include <iostream>
#include <cstdlib>
using namespace std;

int main() 
{
    system ("cls");
    int a, b, i, fpb;

    cout << "Masukkan dua bilangan untuk mencari FPB: " << endl;
    cout << "Bilangan pertama: ";
    cin >> a;
    cout << "Bilangan kedua: ";
    cin >> b;

    for (i = 1; i <= a && i <= b; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            fpb = i;
        }
    }
    cout << "FPB dari " << a << " dan " << b << " adalah: " << fpb << endl;
}