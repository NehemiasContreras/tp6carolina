#include <iostream>
using namespace std;

void cargarVector(int v[], int n) {
    cout << "Ingrese "<<n<<" numeros:"<<endl;
    for (int i = 0; i < n; i++){
        cin >>v[i];
    }
}
bool ordenado(int v[], int n){
    for (int i = 0; i < n - 1; i++){
        if (v[i] > v[i + 1]){
            return false; 
        }
    }
    return true; 
}

int main() {
    const int N =10;
    int vec[N];

    cargarVector(vec, N);

    if (ordenado(vec, N)){
        cout<<"El vector esta ordenado de menor a mayor"<<endl;
    } else {
        cout<<"El vector no esta ordenado de menor a mayor"<<endl;
    }
    return 0;
}
