#include <iostream>
#include <cstdlib>
using namespace std;

int main()
{
    system ("cls");
    int a, kuadrat, jumlah = 0;

    cout << "Masukkan angka untuk dikuadratkan: ";
    cin >> a;

    kuadrat = a * a;
    cout << "Kuadrat dari " << a << " adalah " << kuadrat << endl;
    
    while (kuadrat > 0)
    {
        jumlah += kuadrat % 10;
        kuadrat /= 10;
    }

    if (jumlah == a)
    {
        cout << a << " adalah Neon Number." << endl;
    }
    else
    {
        cout << a << " bukan Neon Number." << endl;
    }
}