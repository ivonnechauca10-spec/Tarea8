#include <iostream>
using namespace std;

double calcularDescuento (double precioBase , double porcentaje){
	return precioBase * (porcentaje / 100.0);
}

double calcularTotalPagar	(double precioBase , double porcFidelidad , double porcPromocional){
	double descuento1 = calcularDescuento(precioBase, porcFidelidad);
	double descuento2 = calcularDescuento(precioBase, porcPromocional);
	
	double total = precioBase- descuento1 -descuento2;
	return total ;
}

int main (){
	
	double precioBase , porcFidelidad , porcPromocional;
	
	cout<<"Ingrese el precio de su plan mensual:"<<endl;
	cin>> precioBase;
	
	cout<<"Ingrese el porcentaje de descuento por fidelidad:"<<endl;
	cin>> porcFidelidad;
	
	cout<<"Ingrese el porcentaje de descuento promocional :"<<endl;
	cin>> porcPromocional;
	
	double totalPagar = calcularTotalPagar(precioBase , porcFidelidad , porcPromocional);
	
	cout<<" -------Resultados esperados ------"<<endl;
	cout<<"El total a pagar es :"<<totalPagar<<endl;
	
	return 0;
	
}

