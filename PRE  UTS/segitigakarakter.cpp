#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    int a, i, jarak;
    char huruf = 'A';
    
    cout << "Masukkan jumlah baris: ";
    cin >> a;

    for (i = 1; i <= a; i++) 
    {
        for (int j = 1; j <= i; j++)
        {
            cout << huruf;
        }
        cout << endl;
        huruf++;
    }
}