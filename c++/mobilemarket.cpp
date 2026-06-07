#include <iostream>
using namespace std;
#include <cstring>
class battery
{
    private:
  const int batteryid;
  bool fastchargnig;
  float health;
  int capacity;
  public:
  battery(const int batteryidd,bool fastcharging,float health,int capacity):batteryid(batteryidd)
  {
    this->capacity=capacity;
    this->fastchargnig=fastcharging;
    if(health<100.0 && health>0.00)
    {
        this->health=health;
    }
    else
    {
        cout<<"invalid battery health!"<<endl;
    }
  }

  battery():batteryid(0),fastchargnig(0),health(100),capacity(100){};
  void setfastcharging(bool fastcharging){ this->fastchargnig=fastcharging;}
  void sethealth(float health){ this->health=health;}
  void setcapacity(int capacity){ this->capacity=capacity;}

  bool getfastcharging(){ return fastchargnig;}
  float gethealth(){ return health;}
  int getcapacity(){ return capacity;}
  int getbatteryid() const{ return batteryid;}

  void checkbatteryhealth()
  {
    if (health>90.0)
    {
        cout<<"EXCELLENT BATTERY HEALTH"<<endl;
    }
    if(health > 60.0 && health < 90.00)
    {
        cout<<"MODERATE BATTERY HEALTH."<<endl;
    }
    if (health<60.0)
    {
        cout<<"POOR BATTERY HEALTH!!"<<endl;
    }
  }
  void displaybatteryinfo()
  {
    cout<<"Battery ID :"<<batteryid<<endl;
    cout<<"Capacity :"<<capacity<<endl;
    cout<<"Battery Health :"<<health<<endl;
    cout<<"Fast charging :";
    if (fastchargnig==true)
    {
        cout<<"YES"<<endl;
    }
    else
    {
     cout<<"NO"<<endl;
    }
  }
};
class device
{
 protected:
 string brand;
 string model;
 double price;
 int year;
 const int ipaddress;
 public:
 device(string brand,string model,double price,int year,int ipaddress):ipaddress(ipaddress)
 {
  this->brand=brand;
  this->model=model;
  this->price=price;
  this->year=year;
 }
 device():brand("N/A"),model("N/A"),price(20000.0),year(2026),ipaddress(000){}
 void setbrand(string brand){ this->brand=brand;}
 void setmodel(string model){this->model=model;}
 void setprice(double price){this->price=price;}
 void setyear(int year){this->year=year;}

 string getbrand(){ return brand;}
 string getmodel(){ return model;}
 double getprice(){ return price;}
 int getyear(){ return year;}
 int getipaddress()const{ return ipaddress;}

 void displayinfo()
 {
    cout<<"BRAND :"<<brand<<endl;
    cout<<"MODEL :"<<model<<endl;
    cout<<"PRICE :"<<price<<endl;
    cout<<"YEAR :"<<year<<endl;
    cout<<"IP ADDRESS :"<<ipaddress<<endl;
 }

};
class smartphone:public device
{
  private:
  int storage;
  string os;
  bool faceunlock;
  battery battery;
  public:
  smartphone(string brand,string model,double price,int year,int ipaddress,int storage,string os,bool faceunlock):device(brand,model,price,year,ipaddress),battery(battery)
  {
  this->storage=storage;
  this->os=os;
  this->faceunlock=faceunlock;
  }
   smartphone():storage(128),os("helio"),faceunlock(true){}
   void setstorage(int storage){ this->storage=storage;}
   void setos(int os){ this->os=os;}
   void setfaceunlock(int faceunlock){ this->faceunlock=faceunlock;}

   int getstorage(){ return storage;}
   string getos(){ return os;}
   bool getfaceunlock(){return faceunlock;}
   void displaysmartphoneinfo()
   {
     displayinfo();
     cout<<"STORAGE :"<<storage<<endl;
     cout<<"OPERATING SYSTEM :"<<os<<endl;
     cout<<"FACEUNLOCK :";
    if (faceunlock==true)
    {
        cout<<"YES"<<endl;
    }
    else
    {
     cout<<"NO"<<endl;
    }
   }
   void checkpremiumstatus()
   {
    if (storage>=256 && faceunlock==true)
    {
        cout<<"PREMIUM"<<endl;
    }
    else
    {
        cout<<"STANDARD"<<endl;
    }
   }
};
class user
{
  protected:
  string name;
  string email;
  const int userid;
  static int totalusercount;
  public:
  user(string name,string email,int userid):userid(userid)
  {
   this->name=name;
   this->email=email;
   totalusercount++;
  }
   user():name("unknown"),email("unknown@mail.com"),userid(0)
   {
    totalusercount+=1;
   }
   void setname(string name){ this->name=name;}
   void setemail(string email){this->email=email;}

   string getname(){return name;}
   string getemail(){return email;}
   void displayuserinfo()
   {
    cout<<"NAME :"<<name<<endl;
    cout<<"EMAIL :"<<email<<endl;
    cout<<"USER ID :"<<userid<<endl;
   }
};
int user::totalusercount=0;
class seller:public user
{
  private:
  int adsposted;
  bool verified;
  smartphone* phone;
  public:
  seller(string name,string email,int userid,int adsposted,bool verified,smartphone* phone):user(name,email,userid),phone(phone)
  {
    this->adsposted=adsposted;
    this->verified=verified;
    totalusercount++;
  }
  seller():adsposted(0),verified(false),phone(NULL){}
  void setadsposted(int adsposted){this->adsposted=adsposted;}
  void setverified(bool verified){this->verified=verified;}

  int getadspoted(){return adsposted;}
  bool getverified(){return verified;}
  void displaysellerinfo()
  {
    displayuserinfo();
    cout<<"ADs Posted :"<<adsposted<<endl;
    cout<<"Verified :";
        if (verified==true)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
  }
};
class Listing {
private:
    int adId;
    string postDate;
    string status;
    int views;
    bool featured;

    seller* Seller;       
    static int totalAds;

public:
    Listing(int id, string date, string stat, int v, bool f, seller* s) {
        adId = id;
        postDate = date;
        status = stat;
        views = v;
        featured = f;
        Seller = s;
        totalAds++;
    }
    Listing() {
        adId = 0;
        postDate = "N/A";
        status = "Inactive";
        views = 0;
        featured = false;
        Seller = NULL;
        totalAds++;
    }
    void setViews(int v) { views = v; }
    void setStatus(string s) { status = s; }
    int getAdId() { return adId; }
    int getViews() { return views; }
    string getStatus() { return status; }
    void displayAd() {
        cout << "Ad ID: " << adId << endl;
        cout << "Post Date: " << postDate << endl;
        cout << "Status: " << status << endl;
        cout << "Views: " << views << endl;

        if(featured)
            cout << "Featured Ad" << endl;

        if(Seller != NULL)
            Seller->displaysellerinfo();
    }
    void checkPopularity() {
        if(views > 50)
            cout << "This listing is Trending!" << endl;
        else
            cout << "Normal traffic on this listing." << endl;
    }

    void closeAd() {
        status = "Sold";
        cout << "Ad " << adId << " is now closed." << endl;
    }

    static void showTotalAds() {
        cout << "Total Ads in System: " << totalAds << endl;
    }
};
int Listing::totalAds = 0;

int main()
{

    return 0;
}