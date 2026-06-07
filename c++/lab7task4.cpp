#include <iostream>
#include <cstring>
using namespace std;
class vehicle
{
    public:
    virtual void startengine()
    {
        cout<<"start vehicle engine"<<endl;
    }
};
class bike:public vehicle
{
 public:
 void startengine()
 {
    cout<<"start bike engine"<<endl;
 }
};
class car:public vehicle
{
 public:
 void startengine()
 {
    cout<<"start car engine"<<endl;
 }
};
class truck:public vehicle
{
 public:
 void startengine()
 {
    cout<<"start truck engine"<<endl;
 }
};
int main()
{
    vehicle *ptr;
    bike b;
    car c;
    truck t;
    ptr=&b;
    ptr->startengine();
    ptr=&c;
    ptr->startengine();
    ptr=&t;
    ptr->startengine();
    return 0;
}