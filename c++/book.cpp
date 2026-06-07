#include <iostream>
#include "book.h"
using namespace std;
void book::setname(string name)
{
    this->name=name;
}
void book::setid(int id)
{
    this->id=id;
}
void book::getname()
{
    cout<<"NAME: "<<name<<endl;
}
void book::getid()
{
    cout<<"ID: "<<id<<endl;
}