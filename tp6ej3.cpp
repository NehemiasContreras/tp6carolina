#include <iostream>
#include <vector>
using namespace std;

// Función para cargar un vector con valores por teclado
void cargarVector(vector<int> &v, int n) {
    cout << "Ingrese " << n << " numeros: " << endl;
    for (int i = 0; i < n; i++) {
        int valor;
        cin >> valor;
        v.push_back(valor); // se agregan valores al vector
    }
}

// Función para sumar dos vectores y guardar en un tercero
void sumarVectores(const vector<int> &v1, const vector<int> &v2, vector<int> &v3) {
    for (int i = 0; i < v1.size(); i++) {
        v3.push_back(v1[i] + v2[i]);
    }
}

// Función para imprimir un vector
void imprimirVector(const vector<int> &v, string nombre) {
    cout << nombre << ": ";
    for (int i = 0; i < v.size(); i++) {
        cout << v[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Ingrese la cantidad de elementos de los vectores: ";
    cin >> n;

    vector<int> vec1, vec2, vec3;

    // Cargar los dos primeros vectores
    cout << "Carga del primer vector:" << endl;
    cargarVector(vec1, n);

    cout << "Carga del segundo vector:" << endl;
    cargarVector(vec2, n);

    // Sumar y cargar en el tercer vector
    sumarVectores(vec1, vec2, vec3);

    // Imprimir los tres vectores
    imprimirVector(vec1, "Vector 1");
    imprimirVector(vec2, "Vector 2");
    imprimirVector(vec3, "Vector 3 (suma)");

    return 0;
}

