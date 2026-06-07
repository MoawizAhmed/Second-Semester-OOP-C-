#include <iostream>
#include <string>
using namespace std;

class notification
{
 protected:
 string recipient;
 public:
 notification(string rec):recipient(rec){};

  virtual void sendnotification() =0;
  virtual void display()=0;
};

class emailnotification:public  notification
{
    string subject;
    public:
    emailnotification(string rec,string sub):notification(rec){ subject=sub;}
    void sendnotification()
    {
       cout<<"Email sent successfully"<<endl;
    }
   void display()
   {
    cout<<"NOTIFICATION TYPE: Email"<<endl;
    cout<<"RECIPIENT: "<<recipient<<endl;
    cout<<"SUBJECT :"<<subject<<endl;
   }
};

class smsnotification:public  notification
{
    int phonenumber;
   public:
   smsnotification(string rec,int phone):notification(rec){phonenumber=phone;}
    void sendnotification()
    {
       cout<<"SMS sent successfully"<<endl;
    }
      void display()
   {
    cout<<"NOTIFICATION TYPE: SMS"<<endl;
    cout<<"RECIPIENT: "<<recipient<<endl;
    cout<<"PHONE NUMBER :"<<phonenumber<<endl;
   }

};

class pushnotification:public  notification
{
    string deviceid;
   public:
   pushnotification(string rec,string id):notification(rec){deviceid=id;}
    void sendnotification()
    {
       cout<<"Push Notification sent successfully"<<endl;
    }
          void display()
   {
    cout<<"NOTIFICATION TYPE: Push Notification"<<endl;
    cout<<"RECIPIENT: "<<recipient<<endl;
    cout<<"DEVICE ID :"<<deviceid<<endl;
   }
};

int main()
{
  emailnotification e("user@example.com", "Welcome to our App!");
  e.sendnotification();
  e.display();

  cout << "-----------------------" << endl;

  smsnotification s("John Doe", 123456789);
  s.sendnotification();
  s.display();

    return 0;
}