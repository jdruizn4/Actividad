#include<iostream>
#include<string>
using namespace std;

void encuesta();
void datos();
void posicion();

string persona[6][6];

int main(){
	
	char opcion;
	
	encuesta();
	
	cout<<"Desea conocer todos los datos una persona en especifico (Responda s o n): ";
	cin>>opcion;
	
	if(opcion=='s'){
		posicion();	
	}else {
		cout<<"Entendido."<<endl<<endl;
		system("pause");
		system("cls");
	}

	cout<<"Desea conocer todos los datos de los encuestados(Responda s o n): ";
	cin>>opcion;
	
	if(opcion=='s'){
		datos();	
	}else {
		cout<<"Entendido. Gracias por su participación."<<endl<<endl;
	}

	system("pause");
	return 0;
}

void encuesta(){
	
	for(int i=0; i<6; i++){
		
		cout<<"Persona encuestada numero "<<i+1<<"."<<endl;
			cout<<"Por favor, registre los siguientes datos:"<<endl<<endl;
			cout<<"Nombre completo: ";
			getline(cin, persona[i][0]);
			cout<<"Numero de cedula: ";
			getline(cin, persona[i][1]);
			cout<<"Fecha de nacimiento: ";
			getline(cin, persona[i][2]);
			cout<<"Correo electronico: "; 
			getline(cin, persona[i][3]);
			cout<<"Lugar de residencia: ";
			getline(cin, persona[i][4]);
			cout<<"Lugar de origen: "; 
			getline(cin, persona[i][5]); 
			cout<<endl<<endl;
				
	}
	
	system("pause");
	system("cls");
	return;
}

void posicion(){
	
	int encuestado;

	do{
		
		cout<<"Consulte la posición de la persona que quiere consultar (1-6): ";
    	cin>>encuestado;
		
		if(encuestado<1 || encuestado>6){
		cout<<"Digite un valor valido"<<endl;
	}
	}while(encuestado<1 || encuestado>6);
	
	encuestado--;
			
		cout<<"Nombre completo: "<<persona[encuestado][0]<<endl;
		cout<<"Numero de cedula: "<<persona[encuestado][1]<<endl;
		cout<<"Fecha de nacimiento: "<<persona[encuestado][2]<<endl;
		cout<<"Correo electronico: "<<persona[encuestado][3]<<endl;
		cout<<"Lugar de residencia: "<<persona[encuestado][4]<<endl;
		cout<<"Lugar de origen: "<<persona[encuestado][5]<<endl<<endl;
		
	
}

void datos(){
	
	cout<<"Personas encuestadas:"<<endl<<endl;
	
	for(int i=0; i<6; i++){
		
		cout<<"Nombre completo: "<<persona[i][0]<<endl;
		cout<<"Numero de cedula: "<<persona[i][1]<<endl;
		cout<<"Fecha de nacimiento: "<<persona[i][2]<<endl;
		cout<<"Correo electronico: "<<persona[i][3]<<endl;
		cout<<"Lugar de residencia: "<<persona[i][4]<<endl;
		cout<<"Lugar de origen: "<<persona[i][5]<<endl<<endl;
	}
	
	system("pause");
	system("cls");
	return;
}
