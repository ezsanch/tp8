#include <iostream>
using namespace std;
class CNumeros{
	private:
	int n1,n2,n3;
	public:
		void inicializar();
		void imprimir();
		void CMayor();
		void CMenor();
};
void CNumeros::inicializar(){
	cout<<"ingrese el primer numero:"<<endl;
	cin>>n1;
	cout<<"ingrese el segundo numero:"<<endl;
	cin>>n2;
	cout<<"ingrese el terecer numero:"<<endl;
	cin>>n3;	
}
void CNumeros::CMayor(){
	int mayor = n1;
	if(n2 > mayor){
		mayor = n2;
	}
	if(n3 > mayor){
		mayor = n3;
	}
cout<<"el mayor es el numero: "<<mayor<<endl;
}
void CNumeros::CMenor(){
		int menor = n1;
	if(n2 < menor){
		menor = n2;
	}
	if(n3 < menor){
		menor = n3;
	}
cout<<"el menor es el numero: "<<menor<<endl;
}
int main(){
		CNumeros CNumeros1;
	CNumeros1.inicializar();
	CNumeros1.CMayor();
	CNumeros1.CMenor();
	return 0;
}
