#ifndef TIENDA_H
#define TIENDA_H
#include "IMetodo.h"
#include <iostream>
#include <string>

using namespace std;


class Tienda {
private :
string nombre;
IMetodo* pago;

public:
Tienda(string n, IMetodo* p){
    nombre = n;
    pago = p;

}
void cobrar(){
    cout<<"tienda "<<nombre<<endl;
    pago->metodo();
}



};
#endif