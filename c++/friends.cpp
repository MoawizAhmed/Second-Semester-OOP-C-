#include <iostream>
using namespace std;
class bankacc;
class student
{
private:
int marks;
string name;
public:
friend void displayInfo(student,bankacc);
void checkbalance(bankacc);
friend void audit(student,bankacc);
friend class bankacc;
};
class bankacc
{
 private:
 double balance;
 public:
friend void displayInfo(student,bankacc);
friend void student::checkbalance(bankacc);
friend void audit(student,bankacc);
void steelmarks(student &s)
{
    s.marks+=30;
}
};
void displayInfo(student s,bankacc a)
{
 cout<<"Name: "<<s.name<<endl;
 cout<<"Marks: "<<s.marks<<endl;
 cout<<"Balance: "<<a.balance<<endl;
}
void student::checkbalance(bankacc b)
{
  cout<<"Balance: "<<b.balance<<endl;
}
void audit(student s,bankacc a)
{
  cout<<s.marks;
  cout<<s.name;
  cout<<a.balance;
}
int main()
{
   return 0;
}