#include "Prateleira.h"
#include<iostream>

using namespace std;

int main(){
    Prateleira prat1;

    prat1.addProd(123, 5, 10.8, 2, 2027);
    prat1.addProd(256, 7, 10.6, 8, 2026);
    prat1.addProd(76, 1, 2.9, 1, 2027);
    prat1.addProd(76, 1, 2.9, 3, 2026);
    prat1.addProd(123, 1, 2.9, 4, 2026);
    prat1.addProd(76, 1, 10.9, 3, 2026);

    cout << "Prateleira desorganizada" << endl;
    prat1.mostrarPrateleira();

    prat1.ordenaProdutos();

    cout << endl;

    cout << "Prateleira organizada" << endl;
    prat1.mostrarPrateleira();

}
