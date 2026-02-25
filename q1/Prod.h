#ifndef PROD_H
#define PROD_H

#include "Data.h"

struct Prod{
    int cod;
    float peso, preco;
    Data valid;

    Prod(int cod, float peso, float preco, Data valid){
        this->cod = cod;
        this->peso = peso;
        this->preco = preco;
        this->valid = valid;
    }




};

#endif