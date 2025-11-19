#include <iostream>
#include <iomanip>
using namespace std;

void menu(int& num) {
    cout << "============MENU============" << endl;
    cout << "1.- Telefonía Fija" << endl;
    cout << "2.- TV Satelital" << endl;
    cout << "3.- Internet Hogar" << endl;
    cout << "4.- Salir" << endl;
    cout << "Seleccione una opcion: ";
    cin >> num;
}

double preciodescuetno(double valorbase, double porcentaje){
    double desct= 0;
    desct = (valorbase*porcentaje);
    return desct;
}

double precioMensual(double &valorbase, double adicional) {
    double preciofinal = valorbase+adicional;
    cout << "El precio mensual es de: " << preciofinal << endl;
    return preciofinal;
}

double terceraedad(int &edad, double &valorbase, double descuento){
    double valordescuento;
    cout << "\nIngrese su edad: ";
    cin >> edad;
    if (edad >= 65) {
        cout << "\nAplica descuento!" << endl;
        valordescuento = valorbase-(valorbase*descuento);
        cout << "El valor final, aplicado el " << descuento*100 << "% de descuento, es de: " << valordescuento << endl;
    } else {
        cout << "\nNo aplica descuento!" << endl;
        valordescuento = valorbase;
        cout << "El valor final, sin descuento, es de: " << valordescuento << endl;
    }
    return valordescuento;
}

double metodopago(double instalacion, double descuento){
    double valorfinalinst = instalacion-(instalacion*descuento);
        cout << "\nValor de instalacion de: " << instalacion << endl;
        cout << "Descuento por tarjetea de credito de " << descuento*100 << "%" << endl;
        cout << "Valor final de la instalacion de: " << valorfinalinst << endl;
        return valorfinalinst;
}

double menupago(int& num1, double instalacion, double descttarjetacredi, double desctefectivo) {
    double pago;
    cout << "\nMetodo de pago" << endl;
        cout << "1.- Tarjeta de credito" << endl;
        cout << "2.- Efectivo" << endl;
        cout << "3.- Otro" << endl;
        cout << "4.- Volver" << endl;
        cout << "Seleccione una opcion: ";
        cin >> num1;
        switch (num1) {
        case 1: {
            pago = metodopago(instalacion, descttarjetacredi);
            break;
        }
        case 2: {
            pago = metodopago(instalacion, desctefectivo);
            break;
        }
        case 3: {
            cout << "\nNo aplica descuento!" << endl;
            pago = instalacion;
            cout << "Valor final de la instalacion de: " << pago << endl;
            break;
        }
        case 4 :
            break;
        default:
            cout << "\nERROR: opcion no valida\n" << endl;
            break;
        }
    return pago;
}

void mostrardatosfinales(double descuento, double pago) {
    cout << "\nEl valor final a pagar es de: " << descuento+pago << endl;
}

int main () {
    system("cls");
    int num = 0, num1 = 0, edad = 0;
    double telfija = 7.99, tvsatelital = 28.50, internethogar = 18.00, precio, descuento, pago;
    double iva = 0.15; //IVA aplicado a todos los servicios ad
    double ice = 0.15; //Aplicado a tv satelital ad
    double instalacion = 120.00;
    double desctterceraedad = 0.5;
    double descttarjetacredi = 0.5; //En instalacion
    double desctefectivo = 0.1; //En instalacion
    //otro metodo no tiene descuento

    do {
        menu(num);
        switch (num) {
        case 1: {
            precio = precioMensual(telfija,iva);
            descuento = terceraedad(edad, precio, desctterceraedad);
            pago = menupago(num1, instalacion, descttarjetacredi, desctefectivo);
            mostrardatosfinales(descuento,pago);
            cout << endl;
            break;
        }
        case 2: {
            precio = precioMensual(tvsatelital,iva);
            precio = precio + (precio*ice);
            cout << "Valor ICE (15%) aplicado: " << precio << endl;
            descuento = terceraedad(edad, precio, desctterceraedad);
            pago = menupago(num1, instalacion, descttarjetacredi, desctefectivo);
            mostrardatosfinales(descuento,pago);
            cout << endl;
            break;
        }
        case 3: {
            precio = precioMensual(internethogar,iva);
            descuento = terceraedad(edad, precio, desctterceraedad);
            pago = menupago(num1, instalacion, descttarjetacredi, desctefectivo);
            mostrardatosfinales(descuento,pago);
            cout << endl;
            break;
        }
        case 4: {
            cout<<"\n----------------------------------------------------\n"<<endl;
            cout<<"Saliendo del programa...\n" << endl;
            break;
        }
        default:
        cout << "\nOpcion no valida!\n" << endl;
            break;
        }
    } while (num != 4) ;

    return 0;
}