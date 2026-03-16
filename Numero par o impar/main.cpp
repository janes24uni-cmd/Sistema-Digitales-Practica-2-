#include <iostream>
using namespace std;

int numero;

int main() {
    
    cout << "Ingrese un numero entero"<< endl;
    cin >> numero;

    if (numero % 2 == 0) {
        cout << "El numero " << numero << " es par." << endl;
    } else {
        cout << "El numero " << numero << " es impar." << endl;
    }

    return 0;
}

