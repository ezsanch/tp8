#include <iostream>
using namespace std;
class CNumeros{
	private: 
	int n1;
	public:
		void inicializar();
		void imprimir();
};
void CNumeros::inicializar(){
	cout<<"ingresa un numero entero: "<<endl;
	cin>>n1;
}

void CNumeros::imprimir() {
    cout << "Los numeros desde 1 hasta " << n1 << " son:" << endl;
    for (int i = 1; i <= n1; i++) {
        cout << i << " ";
    }
    cout << endl;
}
int main(){
		CNumeros CNumeros1;
	CNumeros1.inicializar();
	CNumeros1.imprimir();
	return 0;
}
