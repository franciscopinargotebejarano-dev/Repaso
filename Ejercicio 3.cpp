#include <iostream>
#include <iomanip>
using namespace std;
double calcularDescuento(double valorbase, double porcentaje) {
    double desct= 0;
    desct = (valorbase*porcentaje);
    return desct;
}
double calcularTotalPagar(double valorbase, double &desctclietne, double &desctpromo) {
    desctclietne = desctclietne/100;
    desctpromo = desctpromo/100;
    double cliente = calcularDescuento(valorbase,desctclietne);
    double promo = calcularDescuento(valorbase,desctpromo);
    double valorfinal = valorbase-(cliente+promo);
    cout << "\nEl descuento por cliente frecuetne es de: " << cliente << endl;
    cout << "El descuento por promocion es de: " << promo << endl;
    cout << "El valor final a pagar es de: " << valorfinal << endl;
    return valorfinal;
}
int main () {
    system("cls");
    double valorbase, desctclietne, desctpromo;
    cout << "\n=====Calcular total a pagar=====\n\nIngrese el valor del plan mensual: ";
    cin >> valorbase;
    cout << "Ingrese el porcentaje de descuento por cliente frecuente: ";
    cin >> desctclietne ;
    cout << "Ingrese el porcentaje de descuento por promocion: ";
    cin >> desctpromo;
    calcularTotalPagar(valorbase, desctclietne, desctpromo);
    cout << endl;
    return 0;
}