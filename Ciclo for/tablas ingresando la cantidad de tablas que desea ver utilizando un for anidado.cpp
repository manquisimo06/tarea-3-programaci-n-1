#include <iostream>
using namespace std;
main(){
	/*Programa que mustra las tablas de multiplicar, usted le indica 
	desde que tabla quiere empezar a ver y hasta que tabla quiere dejar de ver
	o la ultima tabla de multiplicar por mostrar*/
	int inicio = 0, fin = 0, res = 0;
	cout<<"Ingrese tabla inicial"<<endl;
	cin>>inicio;
	cout<<"Ingrese tabla final"<<endl;
	cin>>fin;
	
	for (int rango=inicio; rango<=fin; rango++){
	cout<<"Tabla del "<<rango<<endl;	
		for (int i=1; i<=10; i++){
			res = rango *i;
			cout<<rango<<" x "<<i<<" = "<<res<<endl;
		}
	}
}
