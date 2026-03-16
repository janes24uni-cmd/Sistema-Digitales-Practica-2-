
#include <iostream>
using namespace std;

int n1;
int n2;
int n3;

int main() {
    cout << "Ingrese tres numeros enteros separados por espacios" << endl;
    cout <<"primer numero: ";
    cin >> n1;
    cout <<"segundo numero: ";
    cin >> n2;
    cout <<"tercer numero: ";
    cin >> n3;
    
    if (n1 >= n2 && n1 >= n3) {
        cout << "El numero mayor es: " << n1;
        
    } else {
        if (n2 >= n1 && n2 >= n3) {
        cout << "El numero mayor es: " << n2;
        
    } else {
        if (n3 >= n1 && n3 >= n2) {
        cout << "El numero mayor es: " << n3;
        
    }
    }
    }
    
    
    



    return 0;

}