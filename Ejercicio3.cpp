#include <iostream>
using namespace std;

int main() {
	int valores[7] = {4, 6, 9, 3, 8, 2, 9};
	int aux;
	
	cout << "Principal:" << endl;
	for (int i = 0; i < 7; i++) {
		cout << valores[i] << ", ";
	}
	
	//quitarle 2 a la posicion 5
	valores[5] = valores[5] - 2;
	
	//intercambiar posicion 3 con posicion 6
	aux = valores[3];
	valores[3] = valores[6];
	valores[6] = aux;
	
	cout << endl << "Final:" << endl;
	for (int i = 0; i < 7; i++) {
		cout << valores[i] << ", ";
	}
	
	return 0;
}
