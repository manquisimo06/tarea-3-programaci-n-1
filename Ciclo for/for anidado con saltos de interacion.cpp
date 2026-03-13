#include <iostream>
using namespace std;
main(){
	/*Este ciclo termina o sale cuando se cumple la condicion
	del if*/
	for(int i=0; i<10; i++){
		if (i==5){
			break;
		cout<<"if"<<endl;
		}
		cout<<i<<endl;
	}
	cout<<"fuera del for"<<endl;
	/*Este ciclo realiza una especie de salto al  cumplirce la condicion
	dada en el if y continua con el ciclo for */
	for(int i=0; i<10; i++){
		if (i==5){
			continue;
		cout<<"if"<<endl;
		}
		cout<<i<<endl;
	}
	cout<<"fuera del for"<<endl;
}
