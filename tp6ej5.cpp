#include <iostream>
using namespace std;
void cargarAlturas(float alturas[5]) {
    for (int i = 0; i < 5; i++) {
        cout << "Ingrese la altura de la persona " << i + 1 << ": ";
        cin >> alturas[i];
    }
}
float calcularPromedio(float alturas[5]) {
    float suma = 0;
    for (int i = 0; i < 5; i++) {
        suma += alturas[i];
    }
    return suma / 5;
}

void contarAlturas(float alturas[5], float promedio) {
    int masAltos = 0, masBajos = 0;
    for (int i = 0; i < 5; i++) {
        if (alturas[i] > promedio) {
            masAltos++;
        } else if (alturas[i] < promedio) {
            masBajos++;
        }
    }
    cout<<"Cantidad de personas mas altas: "<<masAltos<<endl;
    cout<<"Cantidad de personas mas bajas: "<<masBajos<<endl;
}
int main() {
    float alturas[5];
    cargarAlturas(alturas);
    float promedio = calcularPromedio(alturas);
    cout << "El promedio de alturas es: " << promedio << endl;
    contarAlturas(alturas, promedio);
    return 0;
}
