#include <iostream>
using namespace std;


class CNumeros {
public:

    void mostrarPerfectos(int N) {
        for (int i = 1; i <= N; i++) {
            if (esPerfecto(i)) {
                cout << i << endl;
            }
        }
    }

private:
    bool esPerfecto(int num) {
        int suma = 0;
        for (int i = 1; i < num; i++) {
            if (num % i == 0) {
                suma += i;
            }
        }
        return suma == num;
    }
};

int main() {
    int N;
    cin >> N; 

    CNumeros numeros;     
    numeros.mostrarPerfectos(N); 

    return 0;
}

