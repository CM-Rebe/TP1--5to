#include <iostream>
using namespace std;

int main() {
	float vector [5];
	
	for (int i = 0; i < 5; i++) {
		cout << "Ingrese un valor." << endl;
		cin >> vector[i];
	}
	
	cout << "Bien! Sus valores fueron:" << endl;
	
	for (int i = 0; i < 5; i++) {
		cout << vector[i] << endl;
	}
	
	return 0;
}
