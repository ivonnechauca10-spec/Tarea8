#include <iostream>
#include <iomanip>
using namespace std;

// Precios base fijos 

const double PRECIO_TelFija = 7.99;
const double PRECIO_TVsatel = 28.50;
const double PRECIO_Interhogar= 18.00;

const double IVA = 0.15;
const double ICE =0.15;
const double INSTALACION_BASE = 120.00;

// Funciones 

int menuServicios(){
	int opcion;
	cout<< " ------Menu Principal-------"<<endl;
	cout<<" 1. Telefonia Fija :"<<endl;
	cout<<" 2. Tv Satelital :"<<endl;
	cout<<" 3. Interner para el Hogar :"<<endl;
	cout<<" 4. Salir :"<<endl;
	cout<<" Elija una opcion:"<<endl;
	cin>>opcion;
	
	while (opcion <0 || opcion > 4){
		cout<<" Error: Opcion incorrecta , intente de nuevo:"<<endl;
		cin >> opcion;
	}
	return opcion ;
	
}

double obtenerPrecioBase(int servicio) {
    double precio = 0;

    switch(servicio) {
        case 1:
            precio = PRECIO_TelFija ;
            break;
            
        case 2:
            precio = PRECIO_TVsatel;
            break;
            
        case 3:
            precio = PRECIO_Interhogar;
            break;
        }
        return precio ;

}
string nombreServicio(int servicio) {
    string nombre = "";

    switch(servicio) {
        case 1:
            nombre = "Telefonia Fija";
            break;
        case 2:
            nombre = "TV Satelital";
            break;
        case 3:
            nombre = "Internet Hogar";
            break;
        default:
            nombre = "";
            break;
    }

    return nombre;
}

double descuentoTerceraEdad(double precioBase, int edad) {
    if (edad > 65) return precioBase * 0.50;
    return 0;
}

int metodoPago() {
    int opcion;
    cout << " Metodo de pago para la instalacion:" <<endl;
    cout << "1. Tarjeta de credito (50% descuento):"<<endl;
    cout << "2. Efectivo (10% descuento)\n";
    cout << "3. Otro (sin descuento):"<<endl;
    cout << "Seleccione una opcion: "<<endl;
    cin >> opcion;

    while (opcion < 1 || opcion > 3) {
        cout << "Opcion invalida. Intente de nuevo: ";
        cin >> opcion;
    }

    return opcion;
}


double calcularDescuentoInstalacion(int metodo) {
    if (metodo == 1) return INSTALACION_BASE * 0.50;
    if (metodo == 2) return INSTALACION_BASE * 0.10;
    return 0;
}

// Programa Principal 

int main() {
    int opcion;

    do {
        opcion = menuServicios();

        if (opcion == 4) {
            cout << "Gracias por usar el sistema" << endl;
            break;
        }

        // Obtener los  precios base
        
        double precioBase = obtenerPrecioBase(opcion);
        string nombre = nombreServicio(opcion);

        // Calculo de los impuestos
        
        double iva = precioBase * IVA;
        double ice = (opcion == 2 ? precioBase * ICE : 0);

        // Precio mensual sin descuentos
        double precioConImpuestos = precioBase + iva + ice;

        // Edad
        int edad;
        cout << "Ingrese su edad : "<<endl;
        cin >> edad;

        while (edad <= 0 || edad > 120) {
            cout << "Edad invalida. Ingrese nuevamente: "<<endl;
            cin >> edad;
        }

        // Descuento por tercera edad
        
        double descTerceraEdad = descuentoTerceraEdad(precioBase, edad);
        double precioBaseFinal = precioBase - descTerceraEdad;

        double precioConImpuestosFinal = precioBaseFinal + (precioBaseFinal * IVA)
                                         + (opcion == 2 ? precioBaseFinal * ICE : 0);

        // Instalación
        int pago = metodoPago();
        double descInstalacion = calcularDescuentoInstalacion(pago);
        double costoInstalacionFinal = INSTALACION_BASE - descInstalacion;
        

        // -------Resumen -------------
        cout << fixed << setprecision(2);
        cout << "------ Resumen del servicio ------"<<endl;
        cout << "Servicio seleccionado: " << nombre << endl;
        cout << "Precio base: " << precioBase << endl;
        cout << "IVA (15%): " << iva << endl;

        if (opcion == 2)
            cout << "ICE (15%): " << ice << endl;

        if (descTerceraEdad > 0)
            cout << "Descuento tercera edad: " << descTerceraEdad << endl;

        cout << "Precio mensual final con impuestos: " << precioConImpuestosFinal << endl;

        cout << "\nCosto de instalacion base: $120.00" << endl;
        cout << "Descuento por metodo de pago: " << descInstalacion << endl;
        cout << "Costo final de instalacion: " << costoInstalacionFinal << endl;

        cout << "-------------------------------------"<<endl;

    } while (opcion != 4);

    return 0;
}




