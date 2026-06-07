#include <iostream>
#include <cstring>
#include <math.h>
using namespace std;
class shape
{
    protected:
    int layer;
    string location;
    int rotation;
    float width;
    float height;
    public:
    shape(float w,float h,string loc,int rotate)
    {
    location=loc;
    rotation=rotate;
    width=w;
    height=h;
    }
    void setlayer(int l)
    {
     layer=l;
    }
    void setwidth(float w)
    {
        width=w;
    }
    void setheight(float h)
    {
      height=h;
    }
    void setlocation(string loc)
    {
        location=loc;
    }
    void chglocation(string delta)
    {
        
    }
    void setrotation(int degrees)
    {
        rotation=degrees;
    }
    void chgrotation(int degrees)
    {

    }
     int getlayer()
     {return layer;}
     float getwidth()
     {return width;}
     float getheight()
     {return height;}
     string getlocation()
     {return location;}
     int getrotation()
     {return rotation;}
};
class righttriangle:public shape
{
  int slopeangle;
  public:
  righttriangle(float w,float h,string loc,int rotate):shape(w, h, loc, rotate)
  {
    width=w;
    height=h;
    location=loc;
    rotation=rotate;
  }
  bool setslopeangle(int ang)
  {
   slopeangle=ang;
  }
  float area()
  {

  }
  float perimeter(int a,int b)
  {
   float p=a+b+sqrt((a*a)+(b*b));
   return p;
  }
  float hypotlength()
  {

  }
  int getslopeangle()
  {

  }
  float getslope()
  {

  }
};
int main()
{

    return 0;
}