#include <iostream>
using namespace std;
#include <cstring>
class area
{
  private:
  double areaa;
  public:
  area(int side)
  {
    areaa=side*4;
  }
  area(int length,int width)
  {
    areaa=length*width;
  }
  area(double radius)
  {
    areaa=3.14*(radius*radius);
  }
  void print()
  {
    cout<<"AREA :"<<areaa<<endl;
  }
};
int main()
{
  area sq(4);
  area rec(3,2);
  area cir(7);
  sq.print();
  rec.print();
  cir.print();
    return 0;
}
