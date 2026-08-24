#include<iostream>
using namespace std;

void primero();
void segundo();

void pantalla_uno();
void pantalla_dos();

void todo();

int lista_uno[5];
int lista_dos[5];
int lista_total[10];

int i;

int main(){
	
	primero();
	pantalla_uno();
	
	segundo();
	pantalla_dos();
	
	todo();
	
	system("pause");
	return 0;
}

void primero(){
	
	for(i=0; i<5; i++){
		
		cout<<"Digite un número"<<endl;
		cin>>lista_uno[i];
		
	}
	
	system("pause");
	system("cls");
	
	return;
}

void pantalla_uno(){
	
		for(i=0; i<5; i++){
		
		cout<<lista_uno[i]<<endl;
		
	}
	
	system("pause");
	system("cls");
	return;
}

void segundo(){
	
	for(i=0; i<5; i++){
		
		cout<<"Digite un número"<<endl;
		cin>>lista_dos[i];
		
	}
	
	system("pause");
	system("cls");
	
	return;
}

void pantalla_dos(){
	
	for(i=0; i<5; i++){
		
		cout<<lista_dos[i]<<endl;
		
	}
	
	system("pause");
	system("cls");
	return;
}

void todo(){
	
	for(i=0; i<5; i++){
		lista_total[i]=lista_uno[i];
	}
	
	for(i=0; i<5;i++){
		lista_total[i+5]=lista_dos[i];
	}
	
	cout<<"Todos los números que digitaste son: "<<endl;
	
	for(i=0; i<10; i++){
		cout<<lista_total[i]<<endl;
	}
	
	return;
}
