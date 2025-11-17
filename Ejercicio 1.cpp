#include <iostream>
using namespace std;

void llenarArreglo(int arr[], bool &lleno) {
	
    cout << "---- Llenar el arreglo ----"<<endl;
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese el valor para la posicion " << i << ": "<<endl;
        cin >> arr[i];
    }
    lleno = true;
    cout << "Arreglo llenado correctamente"<<endl;
}

void sumarArreglo(int arr[], bool lleno) {
    if (!lleno) {
        cout << "ERROR: El arreglo aun no ha sido llenado."<<endl;
        return;
    }

    int suma = 0;
    for (int i = 0; i < 5; i++) {
        suma += arr[i];
    }

    cout << "------Suma del arreglo ------"<<endl;
    cout << "La suma total es: " << suma << endl;
}

void modificarPosicion(int arr[], bool lleno) {
    if (!lleno) {
        cout << "No se puede modificar porque el arreglo no esta llenado.:"<<endl;
        return;
    }

    int pos;
    cout << "Ingrese la posicion a modificar (0 a 4): "<<endl;
    cin >> pos;

    if (pos < 0 || pos > 4) {
        cout << "ERROR: Posicion fuera de rango:"<<endl;
        return;
    }

    int nuevoValor;
    cout << "Ingrese el nuevo valor: "<<endl;
    cin >> nuevoValor;

    arr[pos] = nuevoValor;
    cout << "Valor actual correcto"<<endl;
}

int main() {
    int arreglo[5];
    bool lleno = false;
    int opcion;

    do {
        cout << "-----Menu Principal------"<<endl;
        cout << "1. Llenar el arreglo"<<endl;
        cout << "2. Sumar los elementos del arreglo"<<endl;
        cout << "3. Modificar una posicion"<<endl;
        cout << "4. Salir"<<endl;
        cout << "Ingrese una opcion: "<<endl;
        cin >> opcion;

        switch (opcion) {
            case 1:
                llenarArreglo(arreglo, lleno);
                break;

            case 2:
                sumarArreglo(arreglo, lleno);
                break;

            case 3:
                modificarPosicion(arreglo, lleno);
                break;

            case 4:
                cout << "Saliendo del programa:"<<endl;
                break;

            default:
                cout << "ERROR: opcion incorrecta"<<endl;
        }

    } while (opcion != 4);

    return 0;
}

