#include <iostream>
using namespace std;
main(){
	int cont_incremento=0, cont_decremento=0;
	/*incremento de datos con ciclo for, hasta que se cumple la 
	condicion */
	cout<<"Incremento"<<endl;
	for (int i=0; i<10;i++){
		cout<<i<<endl;
		cont_incremento++;
	}
	cout<<"ciclos: "<<cont_incremento<<endl;
	/*decremento de datos con ciclo for, hasta que se cumple la 
	condicion */
	cout<<"Decremento"<<endl;
	for (int d=10; d>0;d--){
		cout<<d<<endl;
		cont_decremento++;
	}
	cout<<"ciclos: "<<cont_decremento<<endl;
	system("pause");
	
}
