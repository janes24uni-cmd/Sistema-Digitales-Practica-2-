#include <iostream>
using namespace std;

float calif1;
float calif2;
float calif3;

float CalculoPromedio(){
       return (calif1 + calif2 + calif3 ) / 3 ;
    };
    

int main()
{
   cout <<"Ingrese notas del estudiante" << endl; 
   cout <<"Primera calificacion: " ;  
   cin >> calif1 ;
   cout <<"Segunda calificacion: "  ; 
   cin >> calif2 ;   
   cout <<"Tercera calificacion: "  ; 
   cin >> calif3 ;   
   
   if (CalculoPromedio() >= 10 ){
       
          cout <<"Estudiante aprobado: " << CalculoPromedio();
   } else {

          cout <<"Estudiante reprobado: " << CalculoPromedio();

   }
   
   
    return 0;
}