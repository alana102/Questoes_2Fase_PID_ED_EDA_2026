#ifndef CONTAR_OCORRENCIAS_H
#define CONTAR_OCORRENCIAS_H
#include <iostream>
#include<algorithm>
#include <vector>

using namespace std;

#include "Contador.h"

class ContarOcorrencias{

    private:

    vector<Contador> contagem;
    vector<int> numerosLidos;

    public:

    ContarOcorrencias(){}

    void lerNumeros(int n){
        int aux;

        for(int i = 0; i < n; i++){
            cin >> aux;
            numerosLidos.push_back(aux);
        }
    }

    bool existe(int n){
        for(const Contador &c : contagem){
            if(c.num == n){
                return true;
            }
        }
        return false;
    }

    int indice(int n) {
        for (size_t i = 0; i < contagem.size(); i++) {
            if (contagem[i].num == n)
                return i;
        }
        return -1; 
    }

    void ordenar(){
        sort(contagem.begin(), contagem.end(), [](const Contador &a, const Contador &b){
            return a.num < b.num;
        });
    }

    void contar(){
        for(const int &n : numerosLidos){
            if(!existe(n)){
                Contador novo;
                novo.num = n;
                novo.ocorrencias = 1;
                contagem.push_back(novo);
            } else {
                contagem.at(indice(n)).ocorrencias += 1;
            }
        }

        ordenar();
    }

    

    void mostrarOcorrencias(){
        for (const Contador &c : contagem){
            cout << c.num << " aparece " << c.ocorrencias << " vez(es)." << endl;
        }
    }



};

#endif