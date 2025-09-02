#include<iostream>
#include<vector>
using namespace std;

void  cargar(vector <int> &vec){
	for(int i=0; i<=5; i++){
		int v;
		cout<<"Ingrese un valor"  <<i<< ": ";
		cin>>v;
		vec.push_back(v);
	}
}
void  leer(vector <int> &vec){
	for(int i=0; i<=5; i++){
		cout<<"El elemento"<<i<<"del vector es: "<<vec[i]<<endl;
	}
}
int main(){
	vector<int> v1;
	cargar (v1);
	leer (v1);
}
