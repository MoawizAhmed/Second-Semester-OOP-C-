#include <iostream>
using namespace std;
class nigga
{
 private:
 int a;
 void cal(int b)
 {
  int ans=a*b;
  cout<<"answer: "<<ans<<endl;
 }
public:
nigga(int A):a(A){}
};
int main()
{
  nigga n(2);
  n.cal(3);
    return 0;
}