#include <iostream>
using namespace std;
#include <cstring>
class robot
{
    private:
    int currentxpos;
    int currentypos;
    public:
    robot(){}
    robot(int currentxpos,int currentypos)
    {
    this->currentxpos=currentxpos;
    this->currentypos=currentypos;
    }
    void moveleft(int d)
    {
        currentxpos-=d;
    }
    void moveright(int d)
    {
        currentxpos+=d;
    }
    void moveforward(int d)
    {
        currentypos+=d;
    }
    void movereverse(int d)
    {
        currentxpos-=d;
    }

    robot(const robot &b)
    {
        currentxpos=b.currentypos;
        currentypos=b.currentxpos;
    }

    void setxpos(int a)
    {
     currentxpos=a;
    }
    
    void setypos(int b)
    {
     currentypos=b;
    }
    
    int getxpos()
    {
        return currentxpos;
    }
    int getypos()
    {
        return currentypos;
    }
    void command(string act,int d)
    {
     int len=act.length();
     int i;
     for(i=0;i<len;i++){   
     if (act[i]=='L' || act[i]=='l')
     {
        currentxpos-=d;
     }
          if (act[i]=='R' || act[i]=='r')
     {
        currentxpos+=d;
     }
     if (act[i]=='U' || act[i],'u')
     {
        currentypos+=d;
     }
     if (act[i]=='D' || act[i]=='d')
     {
        currentypos-=d;
     }
     else
     {
        cout<<"wrong input ERROR!"<<endl;
     }
    }
    }
};
int main()
{
    robot r(3,-5);
    r.command("LRU",5);
    cout<<r.getxpos()<<endl;
    cout<<r.getypos()<<endl;

    return 0;
}