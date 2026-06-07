#include <iostream>
using namespace std;
// class device
// {
//  protected:
//  string devicename;
//  int id;
//   public:
//   device(string name,int id)
//   {
//     this->devicename=name;
//     this->id=id;
//   }
//   device(){}
//   void displaydeviceinfo()
//   {
//     cout<<"NAME : "<<devicename<<endl;
//     cout<<"ID : "<<id<<endl;
//   }
// };
// class computer:public device
// {
//  private:
//  int ipaddress;
//  string processor;
//  public:
//  computer(string name,int id,int ipaddress,string processor):device(name,id)
//  {
//   this->ipaddress=ipaddress;
//   this->processor=processor;
//  }
//  computer(){}
//  void displaycompinfo()
//  {
//     displaydeviceinfo();
//     cout<<"IP ADDRESS : "<<ipaddress<<endl;
//     cout<<"PROCESSOR : "<<processor<<endl;
//  }
// };
// int main()
// {

//     return 0;
//}
// class account
// {
//   protected:
//   int id;
//   string username;
//   double balance;
//   double loan;
//   double interestrate;
//   public:
//   account(string username,int id,double loan,double balance)
//   {
//     this->id=id;
//     this->balance=balance;
//     this->loan=loan;
//     this->username=username;
//     interestrate=0;
//   }
//   void setid(int id)
//   {
//     this->id=id;
//   }
//   void sername(string name)
//   {
//     this->username=username;
//   }
//   void setloan(double loan)
//   {
//     this->loan=loan;
//   }
//   void setbalance(double balance)
//   {
//     this->balance=balance;
//   }
//   account()
//   {
//     username="";
//     balance=0;
//     loan=0;
//     interestrate=0;
//   }
//   virtual void calculateinterest()
//   {
//    interestrate=0.005*balance*1;
//    cout<<"INTEREST RATE : "<<interestrate<<endl;
//   }
//   void displayaccountinfo()
//   {
//     cout<<"NAME : "<<username<<endl;
//     cout<<"ID : "<<id<<endl;
//     cout<<"BALANCE : "<<balance<<endl;
//     cout<<"LOAN : "<<loan<<endl;
//   }
// };
// class savingsaccount:public account
// {
//  public:
//  savingsaccount(string username,int id,double loan,double balance):account(username,id,loan,balance)
//  {
//  }
//  void calculateinterest()
//  {
//     interestrate=0.002*balance*1;
//     cout<<"INTEREST RATE : "<<interestrate<<endl;
//  }
// };
// class premium:public account
// {
//  public:
//  premium(string username,int id,double loan,double balance):account(username,id,loan,balance)
//  {
//  }
//  void calculateinterest()
//  {
//     interestrate=0.001*balance*1;
//     cout<<"INTEREST RATE : "<<interestrate<<endl;
//  }
// };
// int main()
// {
//    account * a;
//    account  *a1;
//    a=new savingsaccount("moawiz ahmed",1,2000.0,500000.0);
//    a1=new premium("hamza",2,1000.0,10000.0);
//    a->calculateinterest();
//    a1->calculateinterest();
//     return 0;
// }
class robot
{
 private:
  int x;
  int y;
 public:
   robot(int x,int y)
   {
   this->x=x;
   this->y=y;
   }
   robot()
   {
    x=0;
    y=0;
   }
   void setx(int n)
   {
    x=n;
   }
   void sety(int n)
   {
    y=n;
   }
   void move(int n)
   {
    x+=n;
   }
   void move(int x,int y)
   {
    this->x+=x;
    this->y+=y;
   }
};