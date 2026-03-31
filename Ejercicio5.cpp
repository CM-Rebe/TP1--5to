#include <iostream>
using namespace std;

int main() {
	int vector[15];
	float numingresado = 1, suma = 0, promedio = 0;
	int ingresados = -1, i = 0;
	
	do {
		cout << "Ingrese un numero. O 0 para terminar..." << endl;
		cin >> numingresado;
		vector[i] = numingresado;
		suma = suma + numingresado;
		ingresados++;
		i++;
	} while (numingresado != 0);
	
	promedio = suma / ingresados;
	cout << "Cantidad de numeros ingresados: " << ingresados << endl;
	cout << "Suma de los numeros ingresados: " << suma << endl;
	cout << "Promedio de los numeros ingresados: " << promedio << endl;
	
	return 0;
}
