#include <iostream>
using namespace std;
class clase{
	private:
		int valor, valor2;
		public: void inicializar();
		void imprimir();
		void esMayorEdad(); // lo pusimos en publico ya que en privado no sabemos como resolverlo :)
};
void clase::inicializar(){
	cout<<"Ingrese el primer valor:"<<endl;
	cin>>valor;
	cout<<"ingrese el segundo valor:"<<endl;
	cin>>valor2;
}
void clase::esMayorEdad(){
	if(valor>valor2){
		cout<<"el valor mayor es: "<<valor;
	}else{
		cout<<"el valor mayor es: "<<valor2;
	}
	
}
int main(){
	clase clase1;
	clase1.inicializar();
	clase1.esMayorEdad();
	return 0;
}

