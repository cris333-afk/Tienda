#ifndef TARJETA_H
#define TARJETA_H
#include "IMetodo.h"

class Tarjeta : public IMetodo 
{
    public:
    void metodo() override{
        cout<<"pago procesado con Tarjeta"<<endl;
    }
};





#endif