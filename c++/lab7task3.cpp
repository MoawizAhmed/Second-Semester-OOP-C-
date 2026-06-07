#include <iostream>
using namespace std;
class complex
{
 private:
 int real;
 int img;
 public:
 complex(){real=0;img=0;}
 complex(int real,int img)
 {
  this->real=real;
  this->img=img;
 }
 complex operator +(complex c)
 {
   complex temp;
   temp.real=real+c.real;
   temp.img=img+c.img;
   return temp;
 }
  complex operator -(complex c)
 {
   complex temp;
   temp.real=real-c.real;
   temp.img=img-c.img;
   return temp;
 }
complex operator * (complex c)
{
    complex temp;
    temp.real = real * c.real - img * c.img;
    temp.img = real * c.img + img * c.real;
    return temp;
}
 
 void print()
 {
    cout<<"("<<real<<","<<img<<"i)"<<endl;
 }

};
int main()
{

    complex c1(1,2);
    complex c2(3,5);
    complex c3;
    complex c4;
    complex c5;

    c3=c1+c2;
    c4=c1-c2;
    c5=c1*c2;

    c3.print();
    c4.print();
    c5.print();
return 0;
}