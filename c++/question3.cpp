#include <iostream>
using namespace std;
class marks
{
    private:
    int id;
    int sub[5];
    public:
    marks(int id)
    {
        this->id=id;
    }
    int getid()
    {
        return id;
    }
    void entermarks()
    {
        int i;
        cout<<"ID: "<<id<<endl;
        for ( i = 0; i < 5; i++)
        {
           cout<<"Enter the marks of subject "<<i+1<<endl;
           cin>>sub[i];
        }
    }
    marks(){}
    friend bool operator>(marks a,marks b);
    friend  ostream& operator<<(ostream &output,marks a);
    friend  istream& operator>>(istream &input,marks a);
};
ostream& operator<<(ostream &output,marks a)
{
    int i;
    int totala=0;
    for ( i = 0; i < 5; i++)
    {
        totala+=a.sub[i];
    }  
    output<<totala;
    return output;
}

 bool operator>(marks a,marks b)
 {
    int i;
    int totala=0;
    int totalb=0;
    for ( i = 0; i < 5; i++)
    {
        totala+=a.sub[i];
        totalb+=b.sub[i];
    }
    if (totala>totalb)
    {
        return true;
    }
    else
    {
        return false;
    }
 }
int main()
{
  marks a(1),b(2);
  a.entermarks();
  b.entermarks();
  if(a>b)
  {
    cout<<"1 postition goes to "<<a.getid()<<endl;
  }
  else
  {
    cout<<"1 postition goes to "<<b.getid()<<endl;
  }
  cout<<a;
}
