#include <iostream>
using namespace std;
// class pastry
// {
//  protected:
//  string name;
//  string ingredients;
//  double productioncost=0.1;
//  double price;

//  public:
//  pastry(string n,string ing,double p)
//  {
//    name=n;
//    ingredients=ing;
//    price=p;
//  }
//  virtual void totalcost()
//   {
//     double total=0;
//     total=price+productioncost*price;
//     cout<<"Total: "<<total<<endl;
//   }
//  virtual void profit()
// {
//     double profit=0.0;
//     profit=(price+productioncost*price)-price;
//     cout<<"profit: "<<profit<<endl;
// }
// };
// class sweetpastry:public pastry
// {
//     private:
//     double newpc;
//     double tax=0.08;
//     public:
//     sweetpastry(string n,string ing,int pc):pastry(n,ing,pc)
//     {
//         newpc=pc+tax*pc;
//     }

// };
// class savorypastry:public pastry
// {
//         private:
//     double newpc;
//      double tax=0.05;
//     public:
//     savorypastry(string n,string ing,int pc):pastry(n,ing,pc)
//     {
//         newpc=pc+tax*pc;
//     }
// };
// int main()
// {
// return 0;
// }
class auditor;
class bankaccount
{
private:
double balance;
string name;
public:
 bankaccount(double balance,string name)
 {
   this->balance=balance;
   this->name=name;
 }
 bankaccount(){}
 friend bool canmerge(bankaccount a,bankaccount b);
 friend  auditor;
friend bankaccount operator+(bankaccount a,bankaccount b);
friend ostream& operator<<(ostream &output,bankaccount a);
friend istream& operator>>(istream &input,bankaccount &a);
};
class auditor
{
private:
int auditorid;
public:
auditor(int id)
{
    auditorid=id;
}
 void audit(bankaccount a)
 {
  cout<<"Name: "<<a.name<<endl;
  cout<<"Balance: "<<a.balance<<endl;
 }
};
 bool canmerge(bankaccount a,bankaccount b)
 {
   double total;
   total=a.balance+b.balance;
   if (total>10000)
   {
    return true;
   }
   else
   {
    return false;
   }
 }
    bankaccount operator+(bankaccount a,bankaccount b)
   {
    bankaccount temp;
    temp.balance=a.balance+b.balance;
    temp.name="joint";
    return temp;
   }
ostream& operator<<(ostream &output,bankaccount a)
{
  output<<"Name: "<<a.name<<endl;
  output<<"Balance: "<<a.balance<<endl;
  return output;
}
istream& operator>>(istream &input,bankaccount &a)
{
  cout<<"Enter the name of the user:"<<endl;
  input>>a.name;
  cout<<"Enter the Balance of the user:"<<endl;
  input>>a.balance;
  return input;
}
int main()
{
 bankaccount a,b,c;
 cin>>a;
 cin>>b;
 c=a+b;
 cout<<a;
 cout<<b;
 cout<<c;

    return 0;
}