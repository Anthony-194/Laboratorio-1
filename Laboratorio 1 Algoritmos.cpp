#include <iostream>
#include <fstream>
#include <string>
#include <algorithm>
#include <cctype>
#include <sstream>
#include <string.h>
#include <string>
using namespace std;

string binario (int numero){
	if (numero==0) return "0";
	// si el numero es 0 regresara el valor 0 automaticamente
	
	string nbinario= "";
	// crea una variable de tipo string y la deja vacio al inicio, su proposito sera que el residuo al realizar el mod2 se almacene en esta variable
	while (numero >0){
		if (numero%2==0){
			nbinario += '0'; // si el residuo es 0 se agrega 0
		} else {
			nbinario += '1'; // si el residuo es 1 se agrega el 1
		}
		numero /= 2;   // se vuelve a dividir entre 2 para seguir con la siguiente parte del binario
	}
	
	// al realizar la division y escribir el numero siempre iniciamos desde el ultimo que tuvimos por esta razon se debe invertir el orden para escribir el numero en binario
	reverse(nbinario.begin(), nbinario.end());
	return nbinario;
}

int main() {
	// archivo de entrada
	fstream file("texto.txt");
	if (!file.is_open()) {
        cout << "No se encontro o no se pudo abrir el archivo a leer" << endl;
        return 0;
    }
    // archivo de salida
    fstream fileWritable("out.txt", ios::out);
    if (!fileWritable.is_open()) {
        cout << "No se encontro o no se pudo abrir el archivo para escribir" << endl;
        return 0;
    }
    // para leer el archivo linea por linea
    string line;
    while (getline(file,line)){
    	// para convertir el texto a entero linea por linea
    	int numero= stoi(line);
    	string bin=binario(numero); // convertir el numero a binario
    	cout << "Numero: " << numero << " en binario es: " << bin << endl;
    	// para escribir el binario en el archivo que se va a crear
    	fileWritable << binario(numero) << endl;
    	
	}
	cout << endl;
	cout << "Se realizo la conversion, revisar el archivo out.txt" << endl;
	cout << "Hasta luego" << endl;
	return 0;
	
}



