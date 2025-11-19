#include <iostream>
#include <iomanip>
using namespace std;
void menu(int& num) {
    cout << "============MENU============" << endl;
    cout << "1.- Ingresar 8 precios" << endl;
    cout << "2.- Encontrar el precio mayor y menor" << endl;
    cout << "3.- Mostrar datos del programador" << endl;
    cout << "4.- Calcular descuento" << endl;
    cout << "5.- Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> num;
}
void agrerarvalores(int numeros[], int cantidad, int& ocup) {
    cout << "Ingrese "<< cantidad << " numeros enteros" << endl;
    for (int i = 0; i < cantidad; i++) {
        cout << "Numero " << i + 1 << ":";
        cin >> numeros[i];
        ocup++;
        cout << ocup;
    }
    
}
void mostrarvalores(int numeros[],int cantidad) {
    cout << "Los valores son: ";
    for (int i = 0; i < cantidad; i++) {
        cout << numeros[i] << " ";
    }
}
void mayorvalor(int numeros[], int cantidad, int& mayor, int& menor) {
    mayor = numeros[0];
    for (int i = 0; i < cantidad; i++) {
        if (numeros[i] > mayor) {
            mayor = numeros[i];
        }
    }
    cout << "\nEl precio mayor ingresadoo es: " << mayor << endl;
    menor = numeros[0];
    for (int i = 0; i < cantidad; i++) {
        if (numeros[i] < menor){
            menor = numeros[i];
        }
    }
    cout << "El precio menor ingresadoo es: " << menor << "\n";
}
void descuentovalor(int numeros[], int cantidad, int& suma) {
    suma = 0;
    int descu = 0, preciofinal;
    for (int i = 0; i < cantidad; i++) {
        suma += numeros[i];
    }
    cout << "\nEl total es de: " << suma << endl;
    if (suma >= 1000) {
        descu = suma * 0.1;
        preciofinal = suma - descu;
        cout << "Descuento del 10% de: " << descu << "$" << endl;
        cout << "El precio final a pagar es de: " << preciofinal << "$\n" << endl;
    } else {
        cout << "No aplica ningun descuento\n" << endl;
    }
}
void datospersonales() {
    cout << "\nPinargote Bejarano Francisco Javier" << endl << "172927333" << endl << "0969302400\n" << endl;
}
int main () {
    system("cls");
    const int cantidad = 8;
    int numeros[cantidad], ocup=-1, mayor, menor, suma = 0,num;
    string opcion;
    do {
        menu(num);
        switch (num)
        {
        case 1 :{
            agrerarvalores(numeros, cantidad, ocup);
            break;
        }
        case 2: {
            if (ocup == -1) {
                cout << "ERROR: valores no ingresados\n" << endl;
            } else {
            mayorvalor(numeros, cantidad, mayor, menor);
            }
            break;
        }
        case 3: {
            datospersonales(); 
            break;
        }
        case 4: {
            if (ocup == -1) {
                cout << "ERROR: valores no ingresados\n" << endl;
            } else {
            descuentovalor(numeros, cantidad, suma);
            }
            break;
        }
        case 5: {
            cout<<"\n----------------------------------------------------\n"<<endl;
            cout<<"Saliendo del programa...\n" << endl;
            break;
        }
        default:
        cout << "Opcion no valida!" << endl;
            break;
        }
    } while (num != 5) ;
    return 0;
}