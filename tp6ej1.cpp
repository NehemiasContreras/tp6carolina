#include<iostream>
using namespace std;
int main(){
	int v[8];
	
	cout<<"Ingrese 8 numeros:"<<endl;
	for(int i=0; i<8; i++){
		cin>>v[i];
	}
	
	int suma=0;
	for(int i=0;  i<8; i++){
	suma += v[i];		
	}
	cout<<"La suma es: "<<suma<<endl;
	
	
	int suma2=0;
	for(int i=0; i<8; i++){
		if(v[i] > 36){
		suma2 += v[i];			
		}
	}
	cout<<"La suma de los numeros mayores a 36 es: "<<suma2<<endl;
	
	cout<<"Los numeros mayores a 50 son: "<<endl;
	for(int i=0;i<8; i++){
	if(v[i] > 50){
		cout<<"  "<<v[i];
	}
}
	return 0;
}
