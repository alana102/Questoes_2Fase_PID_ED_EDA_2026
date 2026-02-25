#include <iostream>
#include "contarOcorrencias.h"

using namespace std;

int main(){
    ContarOcorrencias cont1;

    cout << "Digite quantos numeros deseja ler:" << endl;
    int aux;

    cin >> aux;

    cout << "Digite os numeros:" << endl;
    cont1.lerNumeros(aux);

    cont1.contar();
    
    cout << "Ocorrencias:" << endl;
    cont1.mostrarOcorrencias();

}