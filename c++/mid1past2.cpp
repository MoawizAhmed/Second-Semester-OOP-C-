#include <iostream>
using namespace std;
#include <cstring>
class movieproject
{
    public:
  int movieid;
  string title;
  double totalbudget;
  double currentcost;
  static double totalbudgetofallmovies;
  void production()
  {
    string task;
    cout<<"Enter the task:"<<endl;
    cin>>task;
    cout<<task<<endl;
  }
  movieproject(int movieid,string tit,double totalbudget,double currentbudget)
  {
   this->movieid=movieid;
   title=tit;
   this->totalbudget=totalbudget;
   this->currentcost=currentcost;
   totalbudgetofallmovies+=totalbudget;
  }
};
class staffinfo:movieproject
{
 int staffID;
 float salary;
 string employeetype;
 static double totalsalaries;
 double trackproject()
 {
    if (currentcost>200000)
    {
        cout<<"WARNING:that cost is exceeding budget!"<<endl;
    }
 }
 double animate()
 {
    currentcost+=10000;
 }

};

double movieproject::totalbudgetofallmovies=0;
double staffinfo::totalsalaries=0;
int main()
{
    

    return 0;
}