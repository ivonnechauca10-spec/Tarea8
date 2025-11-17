#include <iostream>
using namespace std;

void ingresarDatos (double precios[], int tamanio){
	cout<<"---Ingreso de precios ---"<<endl;
	
	for(int i=0 ; i<tamanio ; i++){
		cout<<"Ingrese los precios "<<i+1<< ":"<<endl;
		cin>>precios[i];
	}
}
//  Segunda Funcion encontrar MayorMenor por referncia 

void encontrarMayorMenor (double precios[], int tamanio, double &mayor , double &menor){
	mayor=precios[0];
	menor = precios [0];
	
	for (int i=1 ; i<tamanio ; i++){
		if (precios[i] > mayor){
			mayor = precios[i];	
		}
		if (precios [i] < menor){
			menor =precios [i];
		}
		
	}
	
}

// Tercera funcion 

void mostrarDatosProgramador (){
	cout<<"--- Datos personales del Programador---:"<<endl;
	cout<<" Nombre : Ivonne Chauca:"<<endl;
	cout<<"Carrera: Tecnologia en Desarrollo de Software:"<<endl;
	cout<<"Universidad : Escuela Politecnica Nacional:"<<endl;
	cout<<"----------------------------------------:"<<endl;
}

void calcularDescuento(){
	string producto;
	double precio;
	
	cout<<"Ingrese el nombre de su producto:"<<endl;
	cin>> producto;
	
	cout<<"Ingrese el precio del producto:"<<endl;
	cin>>precio;
	
	if (precio > 1000){
		double descuento = precio *0.10;
		double total = precio - descuento;
		
		cout<<"El descuento es :"<<descuento<<endl;
		cout<<"El total es :"<<total<<endl;
		
	}
	else {
		cout<<"No tiene descuento :"<<precio<<endl;
	}
	
}

int main (){
	const int TAM=8;
	double precios[TAM];
	double mayor,menor;
	
	// llama a la funcion 
	ingresarDatos(precios,TAM);
	encontrarMayorMenor(precios, TAM, mayor,  menor);
	mostrarDatosProgramador();
	calcularDescuento();
	
	
	 // Mostrar mayor y menor
    cout << "----- Resultados -----."<<endl;
    cout << "Mayor precio ingresado: $" << mayor << endl;
    cout << "Menor precio ingresado: $" << menor << endl;

    return 0;
	
	
}
