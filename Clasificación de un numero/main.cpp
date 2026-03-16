#include <iostream>
using namespace std;

int num;

int main()
{
    cout << "Ingrese un numero entero"<< endl;
    cin >> num;
   
   
    if (num == 0) {
        cout << "El numero es cero";
    } else {
        if (num > 0) {
        cout << "El numero es positivo";
    } else {
        if (num < 0) {
        cout << "El numero es negativo";
    }
    }
    }


    return 0;
}
    
