#include <iostream>
using namespace std;
main(){
	/*Explicacion del funcionamiento del ciclo "Do While" donde
	el do while ejecuta primero el codigo que tiene dentro y luego valida 
	la condicion si se cumple la condicion sigue el ciclo de lo contrario
	termina o sale del ciclo*/
	char respuesta;
	do{
		cout<<"Desea ingresar otro valor (s/n) "<<endl;
		cin>>respuesta;
	}while(respuesta=='s' || respuesta=='S');
	
	system("pause");
}
