#ifndef ORDENA_PROD
#define ORDENA_PROD
#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

using namespace std;

#include "Prod.h"
#include "Data.h"

class Prateleira{

    private:
    
    vector<Prod> prateleira;

    public:

    Prateleira(){}

    void addProd(int cod, float peso, float preco, int mes, int ano){
        Data novaData(mes, ano);
        Prod produto(cod, peso, preco, novaData);

        prateleira.push_back(produto);
    }

    void ordenaProdutos(){

        sort(prateleira.begin(), prateleira.end(), [](const Prod &a, const Prod &b){
            //ordenar por código
            if (a.cod != b.cod){
                return a.cod < b.cod;
            }

            //ordenar por data de validade olhando o ano
            if(a.valid.ano != b.valid.ano){
                return a.valid.ano < b.valid.ano;
            }

            //ordenar por data de validade olhando o mês
            if(a.valid.mes != b.valid.mes){
                return a.valid.mes < b.valid.mes;
            }

            //caso ainda haja empate, ordenar por preço decrescente
            return a.preco > b.preco;
        });

    }

    void mostrarPrateleira(){
        cout << "-----------------------------------------------" << endl;
        cout << left
            << setw(10) << "Codigo"
            << setw(10) << "Peso"
            << setw(10) << "Preco"
            << setw(10) << "Mes"
            << setw(10) << "Ano"
            << endl;
        cout << "-----------------------------------------------" << endl;

        for (const Prod &p : prateleira) {
            cout << left
                << setw(10) << p.cod
                << setw(10) << p.peso
                << setw(10) << p.preco
                << setw(10) << p.valid.mes
                << setw(10) << p.valid.ano
                << endl;
        }
        cout << "-----------------------------------------------" << endl;
    }



};

#endif