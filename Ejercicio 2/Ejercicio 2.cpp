#include<iostream>
using namespace std;

void menores();
void mayores();
void adulto_mayor();
void mayor_menor();


int personas[10];
int i;

int main(){
	
	int suma=0;
	float promedio;
	


	for(i=0; i<10; i++){
		
	do{
		
		cout<<"Por favor, ingresa la edad de la persona "<<i+1<<endl;
	 cin>>personas[i];
	 
	 if(personas[i]>120 || personas[i]<0){
	 	
	 	cout<<"Digite un dato valido"<<endl;
	 	
	 }
		
	}while(personas[i]>120 || personas[i]<0);
		
	 suma= suma+personas[i];
	}
	
	system("pause");
	system("cls");
	
	menores();
	
	mayores();
	
	adulto_mayor();
	
	mayor_menor();
	
	promedio= suma/10;
	
	cout<<"El promedio de las edades de las personas es "<<promedio<<endl;

system("pause");
return 0;
}

void menores(){
	
	for(i=0;i<10;i++){
		
		if(personas[i]<18){
		cout<<"La persona "<<i+1<<" tiene "<<personas[i]<<" años, "<<" es menor de edad"<<endl<<endl;
		}
		
	}
	
	system("pause");
	system("cls");
	
	return;
	
}

void mayores(){
	
	for(i=0;i<10;i++){
		
		if(personas[i]>=18 && personas[i]<60){
		cout<<"La persona "<<i+1<<" tiene "<<personas[i]<<" años, "<<" es mayor de edad"<<endl<<endl;
		}
		
	}
	
	
	system("pause");
	system("cls");
	
	return;
	
}

void adulto_mayor(){
	
	for(i=0;i<10;i++){
		
		if(personas[i]>=60){
		cout<<"La persona "<<i+1<<" tiene "<<personas[i]<<" años, "<<" es adulto mayor"<<endl<<endl;
		}
		
	}
	
	
	system("pause");
	system("cls");
	
	return;
	
}

void mayor_menor(){
	
	int mayor=0;
	int puesto_uno=0;
	int puesto_dos=0;
	int menor=0;
	
	for(i=0; i<10; i++){
		
		if(personas[i]>mayor){
			
			mayor=personas[i];
			puesto_uno=i+1;

		}
		
		if (menor<personas[i]<mayor){
			
			menor=personas[i];
			puesto_dos=i+1;
			
		}
	}
	
	cout<<"La persona "<<puesto_uno<<" tiene "<<mayor<<", por lo tanto, es la mayor"<<endl;
	cout<<"La persona "<<puesto_dos<<" tiene "<<menor<<", por lo tanto, es el menor"<<endl;
		
	system("pause");
	system("cls");	

	return;
}

