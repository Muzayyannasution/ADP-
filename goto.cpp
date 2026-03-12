#include <iostream>
using namespace std;

int main()
{
    //laaboratorium ilmu komputer

    // goto a;
    // b :
    // cout << "Ilmu ";
    // goto c;

    // a :
    // cout << "Laboratorium ";
    // goto b;

    // c :
    // cout << "Komputer ";

    //label :
    //goto label;

    int a = 1;
    
    x :
    cout << a << endl;
    a++; //increment (+1) = 2

    if ( a <= 10 )
    {
        goto x;
    }
}