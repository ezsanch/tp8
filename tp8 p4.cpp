#include <iostream>
using namespace std;
class CEmpleados{
	private:
		string nombre;
		int salario,horas;
public:
	void inicializar();
	void aumento();
	void imprimir();
};
void CEmpleados::inicializar(){
	cout<<"ingrese el nombre del empleado: "<<endl;
	cin>>nombre;
	cout<<"ingrese el salario del empleado: "<<endl;
	cin>>salario;
	cout<<"ingrese las horas de trabajo por dia del empleado: "<<endl;
	cin>>horas;
}
void CEmpleados::aumento(){
	if (horas >= 8 && horas < 10) {
	salario = salario + 250000;
	}
	if (horas >= 10 && horas < 12){
		salario = salario + 300000;
	}
	if (horas >= 12){
		salario = salario + 350000;
	}
}
void CEmpleados::imprimir(){
	cout<<"nombre del empleado: "<<nombre<<" y su salario final es: "<<salario;
}
int main(){
		CEmpleados CEmpleados1;
	CEmpleados1.inicializar();
	CEmpleados1.aumento();
	CEmpleados1.imprimir();
	return 0;
}
