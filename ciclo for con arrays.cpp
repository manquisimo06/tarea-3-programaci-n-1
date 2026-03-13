#include <iostream>
using namespace std;
main(){
	/*Ciclo for utilizando arrays, solo muestra los datos
	que estan dentro del array */
	cout<<"Ejemplo 1: "<<endl;
	int datos[5]={10, 40, 100, 250, 3000};
	for (int i=0; i<5; i++){
		cout<<datos[i]<<endl;
	}
	
	/*Ciclo for utilizando arrray, sin indicar la cantidad de 
	datos que tendra el array solo asignandole los datos al array*/
	cout<<"Ejemplo 2: "<<endl;
	int tam=0;
	int datos_2[]={10, 40, 100, 250, 5000};
	tam=sizeof(datos_2)/sizeof(datos_2[0]);
	for (int i=0; i<tam; i++){
		cout<<datos_2[i]<<endl;
	}
	
	/*Ciclo for mas corto, pero activando la opcion de compilador
	(language standard (-std) = ISO C++ 11 ) */
	cout<<"Ejemplo 3: "<<endl;
	int datos_3[]={10, 40, 100, 250, 6000};
	for (int i:datos_3){
		cout<<i<<endl;
	}
	 system("pause");
}
