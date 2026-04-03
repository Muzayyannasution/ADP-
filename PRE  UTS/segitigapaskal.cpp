#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    int a, i, j, nilai;
    cout << "Masukkan jumlah baris: ";
    cin >> a;

    for (i = 0; i < a; i++)
    {
        int nilai = 1;
            for (j = 0; j <= i; j++)
        {
            cout << nilai << " ";
            nilai = nilai * (i - j) / (j + 1);
        }
        
        cout << endl;
    }
}