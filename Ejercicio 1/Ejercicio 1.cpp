#include<iostream>
#include<math.h>
#include<string>

using namespace std;

void triangulo();
void rectangulo();
void cuadrado();
void circulo(); 

float perimetro, area;

float pi=3.14159265359;

float lados[5];

char figura, respuesta;

int main(){
	
	
	cout<<"Por favor, mencione el tipo de figura que desea calcular"<<endl;
	
	cout<<"a.Triangulo."<<endl;
	cout<<"b.Rectangulo"<<endl;
	cout<<"c.Cuadrado"<<endl;
	cout<<"d.Circulo"<<endl;
	
	cin>> figura;
	system("cls");
	
	switch(figura){
	
	case 'a':
		triangulo();
		break;
	
	case 'b':
		rectangulo();
		break;
	
	case 'c':
		cuadrado();
		break;
	
	case 'd':
		circulo();
		break;
	} 
	
	system("pause");
	return 0;
}

void triangulo(){
	
	cout<<"¡Quiere calcular el perimetro o el area de la figura?"<<endl;
	cout<<"a.Perimetro"<<endl;
	cout<<"b.Area"<<endl;
	cin>>respuesta;
	
	switch(respuesta){
		
		case 'a':
			
			perimetro=0;
			
			for(int i=0; i<3; i++){
			
			cout<<"Por favor, digite las medidas de cada lado de la figura"<<endl;
			cin>>lados[i];
			
			perimetro=perimetro+lados[i];
			
			}
			
			system("cls");
			
			cout<<"El perimetro de la figura es "<<perimetro<<"cm"<<endl;
			
			break;
			
		case 'b':
		
			cout<<"Por favor, digite la base de la figura."<<endl;
			cin>>lados[0];
			cout<<"Por favor, digite la hipotenusa de la figura"<<endl;
			cin>>lados[1];
			
			system("cls");
			
			area=(lados[0]*lados[1])/2;
			
			cout<<"El area de la figura es "<<area<<"cm"<<endl;
			
			break;
	}
	
	return;
}

void rectangulo(){
	
	cout<<"¡Quiere calcular el perimetro o el area de la figura?"<<endl;
	cout<<"a.Area"<<endl;
	cout<<"b.perimetro"<<endl;
	cin>>respuesta;
	
	switch(respuesta){
		
		case 'a':
			
			cout<<"Digite la base de la figura:"<<endl;
			cin>>lados[0];
			cout<<"Digite la altura de la figura"<<endl;
			cin>>lados[1];
			
			area=lados[1]*lados[0];
			
			cout<<"El area de la figura es "<<area<<"cm"<<endl;
			break;
			
		case 'b':
			
			cout<<"Digite la base de la figura:"<<endl;
			cin>>lados[0];
			cout<<"Digite la altura de la figura:"<<endl;
			cin>>lados[1];
			
			perimetro=(lados[0]+lados[1])*2;
			
			cout<<"El perimetro de la figura es: "<<perimetro<<"cm"<<endl;
			
			break;
	}
	
	return;
}

void cuadrado(){
	
	cout<<"¡Quiere calcular el perimetro o el area de la figura?"<<endl;
	cout<<"a.Area"<<endl;
	cout<<"b.perimetro"<<endl;
	cin>>respuesta;
	
	switch(respuesta){
		
		case 'a':
			
			cout<<"Por favor, digite la altura de la figura"<<endl;
			cin>>lados[0];
			
			area=lados[0]*lados[0];
			
			cout<<"El area de la figura es: "<<area<<"cm"<<endl;
			
			break;
			
		case 'b':
			
			cout<<"Por favor, digite el altura de la figura:"<<endl;
			cin>>lados[0];
			
			perimetro=4*lados[0];
			
			cout<<"El perimetro de la figura es "<<perimetro<<"cm"<<endl;
			
			break;
	}
	
	return;
}

void circulo(){
	
	cout<<"¡Quiere calcular el perimetro o el area de la figura?"<<endl;
	cout<<"a.Area"<<endl;
	cout<<"b.perimetro"<<endl;
	cin>>respuesta;
	
	switch(respuesta){
		
		case 'a':
			
			cout<<"Por favor, digite el radio de la figura"<<endl;
			cin>>lados[0];
			
			area=(lados[0]*lados[0])*pi;
			
			cout<<"El area de la figura es: "<<area<<"cm"<<endl;
			
			break;
			
		case 'b':
			
			cout<<"Por favor, digite el radio de la figura"<<endl;
			cin>>lados[0];
			
			perimetro=(lados[0]*lados[0])*2*pi;
			
			cout<<"El perimetro de la figura es "<<perimetro<<"cm"<<endl;
			
			break;
	}
	
	return;
}
