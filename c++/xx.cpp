#include <iostream>
using namespace std;
class book
{
private:
  string name;
public:
void getname()
{
    cout<<name<<endl;
}
void setname(string name)
{
    this->name=name;
}
};
int main()
{
 int n=1;
 book arr[n];
 int count=0;
                    cout<<"Enter the name of the book:"<<endl;
                    string temp;
                    cin>>temp;
                    arr[0].setname(temp);
                    count++;
    return 0;
}