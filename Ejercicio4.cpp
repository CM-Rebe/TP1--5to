#include <iostream>
using namespace std;

int main() {
	int datos[8] = {8, 9, 3, 6, 7, 1, 4, 2};
	int num = 0;
	int posicion = 0, si = 0;
	
	cout << "Ingrese un numero a buscar:" << endl;
	cin >> num;
	
	for (int i = 0; i < 8; i++) {
		if (datos[i] == num) {
			posicion = i;
			si = 1;
		}
	}
	
	if (si == 1) {
		cout << "Se encontro el numero por primera vez en la posicion: " << posicion + 1 << endl;
	} else {
		cout << "El numero no existe en estos datos" << endl;
	}
	
	return 0;
}
