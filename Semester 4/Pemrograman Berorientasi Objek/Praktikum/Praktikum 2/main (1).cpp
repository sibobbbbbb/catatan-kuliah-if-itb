#include "Axe.hpp"
#include "Invoker.hpp"
#include "Hero.hpp"  
#include <iostream>
using namespace std;

int main() 
{
    Invoker a(10 , 1000);
    a.useSkill();
    Invoker *b = new Invoker(a);
    Hero *c = &a;
    c->heal(1); 
    Invoker *d = new Invoker(50,200);
    d->move(10,25);
    Invoker *e;
    e = &a.operator=(a);
    Axe *f = new Axe(200,10);
    f->move(2,20);
    f->heal(10);
    Axe *g = new Axe(*f);
    Axe h = f->operator+(*f);
    f->useSkill();
    h.useSkill();
    delete(f);
    return 0;   
}