#ifndef PAYPAL_H
#define PAYPAL_H
#include "IMetodo.h"

class Paypal : public IMetodo 
{
    public:
    void metodo() override
    {
        cout<<"pago procesado con paypal"<<endl;
    }
};





#endif