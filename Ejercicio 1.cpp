#include <iostream>
#include <iomanip>
using namespace std;
void menu(int& num) {
    cout << "============MENU============" << endl;
    cout << "1.- Ingrese 5 numeros" << endl;
    cout << "2.- Calcular la suma" << endl;
    cout << "3.- Modificar un numero" << endl;
    cout << "4.- Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> num;
}
void agregar(int numeros[], int cantidad, int &ocup){
    cout << "\nIngrese 5 numeros enteros\n";
        for (int i = 0; i < cantidad; i++) {
            cout << "Numero " << i + 1 << ": ";
            cin >> numeros[i];
            ocup++;
        }
        cout << "Ingreso correcto!\n" << endl;
}
void sumavalores (int numeros[], int cantidad, int &suma) {
    suma = 0;
    for (int i = 0; i < cantidad; i++) {
        suma += numeros[i];
    }
}
void mostrarvalores(int numeros[], int cantidad){
    cout << "Los valores son: ";
    for (int i = 0; i < cantidad; i++) {
        cout << numeros[i] << " ";
    }
    cout << endl;
}
int main () {
    system("cls");
    string opcion;
    const int cantidad = 5;
    int numeros[cantidad], num, suma = 0, ocup = -1, posicion, nuevo;
    do {
        menu(num);
        switch (num) {
        case 1:{
            agregar(numeros, cantidad, ocup);
            break;
            }
        case 2: {
            if (ocup == -1){
                cout << "\nERROR: sin datos\nIngrese datos para poder sumarlos!\n" << endl;
            } else {
                sumavalores(numeros, cantidad, suma);
                cout << "\nLa suma de los valores es: " << suma << endl;
                cout << endl;
            }
            break;
            }
        case 3: {
            cout << "\nIngrese la posicion del dato a modificar (1 a 5): ";
            cin >> posicion;
            if (posicion<1 or posicion>5){
                cout << "ERROR: rango no valido!" << endl;
            } else {
                cout << "Ingrese un nuevlo valor para la posicion " << posicion << ":";
                cin >> nuevo;
                numeros[posicion-1] = nuevo;
                mostrarvalores(numeros,cantidad);
                cout << endl;
            }
            break;
            }
        case 4: {
            cout<<"\n----------------------------------------------------\n"<<endl;
            cout<<"Saliendo del programa...\n" << endl;
            break;
            }
        default:
            cout << "Opcion no valida!";
            break;
        }
    } while (num!=4) ;
    return 0;
} 