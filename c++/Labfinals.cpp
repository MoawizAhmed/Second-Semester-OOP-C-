#include <iostream>
#include <fstream>
using namespace std;
// class Electricitybill
// {
//  int customerID;
//  string customername;
//  float unitsconsumed;
//  float rateperunit;
//  public:
//  Electricitybill(int id,string n,float u,float r)
//  {
//   customerID=id;
//   customername=n;
//   unitsconsumed=u;
//   rateperunit=r;
//  }
//  Electricitybill(){}
//  ~Electricitybill(){}
//  void setid(int id)
//  {
//    customerID=id;
//  }
 
//  void setname(string n)
//  {
//    customername=n;
//  }
//  void setunits(float u)
//  {
//    unitsconsumed=u;
//  }
 
//  void setrate(float r)
//  {
//    rateperunit=r;
//  }
//  int getid()
//  {
//     return customerID;
//  }
//  string getname()
//  {
//     return customername;
//  }
//  float getunits()
//  {
//     return unitsconsumed;
//  }
//  float getrate()
//  {
//     return rateperunit;
//  }

//  void inputdetails()
//  {
//     cout<<"Enter the id:"<<endl;
//     cin>>customerID;
//     cout<<"Enter the name:"<<endl;
//     cin>>customername;
//     cout<<"Enter the units consumed:"<<endl;
//     cin>>unitsconsumed;
//     cout<<"Enter the rate per unit:"<<endl;
//     cin>>rateperunit;
//  }
//  float calculatebill()
//  {
//     float total;
//     if(unitsconsumed<0 || rateperunit<0)
//     {
//         cout<<"Invalid input!"<<endl;
//         return -1;
//     }
//     else
//     {
//     total=unitsconsumed*rateperunit;
//     return total;
//     }
//  }
//  void displaybill()
//  {
//     cout<<"NAME: "<<customername<<endl;
//     cout<<"ID: "<<customerID<<endl;
//     cout<<"BILL: "<<calculatebill()<<endl;
//  }
// };
// int main()
// {
//     Electricitybill e(1,"Moawiz Ahmed",99.8,3);
//     e.calculatebill();
//     e.displaybill();

//     return 0;
// }
// class subject
// {
//  private:
//  string name;
//  public:
//  subject(string name):name(name){}
// };
// class teacher
// {
//  private:
//  string name;
//  int id;
//  subject subj;
//  public:
//  teacher(int id,string name,subject sub):subj(sub)
//  {

//   this->name=name;
//   this->id=id;
//  }
//  teacher(subject sub):subj(sub){}
// };
// class seniorteacher:public teacher
// {
//  private:
//  string post;
//  string classsection;
//  int roomnumber;
//  static int totalteacher;
//  public:
//  seniorteacher(int id,string name,subject sub,string post):teacher(id,name,sub)
// {
//     if (totalteacher>10)
//     {
//         cout<<"capacity full!"<<endl;
//         return;
//     }
//     else
//     {
//     this->post=post;
//     totalteacher++;
//     }
// }
//  void assignclass(string  classsection)
//  {
//   this->classsection=classsection;
//  }
//  void assignclass(string classsection,int roomnumber)
//  {
//   this->classsection=classsection;
//   this->roomnumber=roomnumber;
//  }
// };
// int seniorteacher::totalteacher=0;
// class vehicle
// {
//  protected:
//  int Vnumber;
//  string ownername;
//  int modelvariant;
//  int servicecost;
//  public:
//  vehicle(int number,string ownername,int modelvariant)
//  {
//   this->ownername=ownername;
//   this->Vnumber=number;
//   this->modelvariant=modelvariant;
//  }
//  vehicle(){}
//  string getname(){
//     return ownername;
//  }
//  int getvnum(){return Vnumber;}
//  int getmod(){return modelvariant;}
//  int getscost(){return servicecost;}
//  virtual void calculateservice()=0;
// };
// class car:public vehicle
// {
//  public:
//  car(){}
//   car(int number,string ownername,int modelvariant):vehicle(number,ownername,modelvariant){}
//    void calculateservice() override
//    {
//      if (modelvariant>=2024 && modelvariant<=2026)
//      {
//         cout<<"Service cost is 2000Rs"<<endl;
//         servicecost=2000;
//      }
//      else if(modelvariant<2024)
//      {
//         cout<<"Service cost is 1000Rs"<<endl;
//         servicecost=1000;
//      }
//      else if(modelvariant>2026)
//      {
//         cout<<"Error!"<<endl;
//      }
//    }
//    friend void display(vehicle* v);
//    friend int operator+(vehicle& v1,vehicle& v2);
// };
// class bike:public vehicle
// {
//  public:
//  bike(){}
//    bike(int number,string ownername,int modelvariant):vehicle(number,ownername,modelvariant){}
//    void calculateservice() override
//    {
//      try
//      {
//              if (modelvariant>=2024 && modelvariant<=2026)
//      {
//         cout<<"Service cost is 1000Rs"<<endl;
//         servicecost=1000;
//      }
//      else if(modelvariant<2024)
//      {
//         cout<<"Service cost is 500Rs"<<endl;
//         servicecost=500;
//      }
//      else if(modelvariant>2026)
//      {
//         cout<<"Error!"<<endl;
//      }
//         if (servicecost<0)
        
//             throw "invalid cost";
//         }
//      catch(string h)
//      {
//         cout<<h<<endl;
//      }
    
//    }
//    friend void display(vehicle* v);
//    friend int operator+(vehicle& v1,vehicle& v2);
// };
// class truck:public vehicle
// {
//  public:
//  truck(){}
//   truck(int number,string ownername,int modelvariant):vehicle(number,ownername,modelvariant){}
//    void calculateservice() override
//    {
//      if (modelvariant>=2024 && modelvariant<=2026)
//      {
//         cout<<"Service cost is 5000Rs"<<endl;
//         servicecost=5000;
//      }
//      else if(modelvariant<2024)
//      {
//         cout<<"Service cost is 3000Rs"<<endl;
//         servicecost=3000;
//      }
//      else if(modelvariant>2026)
//      {
//         cout<<"Error!"<<endl;
//      }
//    }
//    friend void display(vehicle* v);
//    friend int operator+(vehicle& v1,vehicle& v2);
// };
// void display(vehicle* v)
// {
//     cout<<"NAME: "<<v->getname()<<endl;
//     cout<<"VEHICLE NUMBER: "<<v->getvnum()<<endl;
//     cout<<"MODEL: "<<v->getmod()<<endl;
//     cout<<"SERVICE COST: "<<v->getscost()<<endl;
//      fstream file("text.txt",ios::app);
//      if (!file)
//      {
//         cout<<"Error"<<endl;
//         return;
//      }
//      file<<"NAME: "<<v->getname()<<endl;
//      file<<"VEHICLE NUMBER: "<<v->getvnum()<<endl;
//      file<<"MODEL: "<<v->getmod()<<endl;
//      file<<"SERVICE COST: "<<v->getscost()<<endl;

//      file.close();
// }

// int operator+(vehicle& v1,vehicle& v2)
// {
//  return v1.getscost()+v2.getscost();
// }
// int main()
// {
//     vehicle* v1;
//     vehicle* v2;
//     bike b(1,"moawiz",2025);
//     truck t(2,"moawiz",2020);
//     v1=&b;
//     v2=&t;
//     v1->calculateservice();
//     v2->calculateservice();
//     display(v1);
//     display(v2);
    
// }
// class media
// {
//  protected:
//  int maxitems;
//  string* items;
//  int itemcount=0;
//  public:
//  media(int maxitems)
//  {
//  this->maxitems=maxitems;
//   items=new string[maxitems];
//   itemcount++;
//   for (int i = 0; i < maxitems; i++)
//   {
//     items[i]="";
//   }
//  }
//  ~media()
//  {
//         delete[] items;    
//  }
//   virtual void addmedia(string h)=0;
//   virtual void removemedia(string h)=0;
//   virtual void updatemedia()=0;
// };
// class video:public media
// {
//  private:
//   float resolution;
//   int duration;
//   string* videotitles;
//  public:
//   video(int maxitems,float resolution,int duration):media(maxitems)
//   {
//    this->resolution=resolution;
//    this->duration=duration;
//    videotitles=new string[maxitems];
//    for (int i = 0; i < maxitems; i++)
//    {
//     videotitles[i]="";
//    }
//   }

//   void addmedia(string h) override
//   {
//     if (itemcount>=maxitems)
//     {
//         cout<<"Storage full"<<endl;
//         return;
//     }else
//     {
//     videotitles[itemcount]=h;
//     itemcount++;
//     }
//   }
//   void removemedia(string h) override
//   {
//   for (int i = 0; i < itemcount; i++)
//   {
//     if (items[i]==h)
//     {
//         items[i]="";
//         for (int j = i; j < itemcount-1; j++)
//         {
//             items[j]=items[j+1];
//         } 
//         itemcount--;  
//         i--;
//     }
//  }}
// };
// class audio:public media
// {
// private:
//  string artist;
//  int pitch;
//  string* audiotitles;
// public:
//   audio(int maxitems,string artist,int pitch):media(maxitems)
//   {
//    this->artist=artist;
//    this->pitch=pitch;
//    audiotitles=new string[maxitems];
//    for (int i = 0; i < maxitems; i++)
//    {
//     audiotitles[i]="";
//    }
//   }
//   void addmedia(string h) override
//   {
//     if (itemcount>=maxitems)
//     {
//         cout<<"Storage full"<<endl;
//         return;
//     }else
//     {
//     audiotitles[itemcount]=h;
//     itemcount++;
//     }
//   }
//   void removemedia(string h) override
//   {
//   for (int i = 0; i < itemcount; i++)
//   {
//     if (items[i]==h)
//     {
//         items[i]="";
//         for (int j = i; j < itemcount-1; j++)
//         {
//             items[j]=items[j+1];
//         } 
//         itemcount--;  
//         i--;
//     }
//    }}
// };
// class sensitivedatabase
// {
//  private:
//  string* datastorage;
//  int datacount=0;
//  int maxdata;
//  int encryptionkey;
//  public:
//  sensitivedatabase(){}
//  sensitivedatabase(int encryptionkey,int maxdata)
//  {this->encryptionkey=encryptionkey; 
//   this->maxdata=maxdata;
//   datastorage=new string[maxdata];
//  }
//  ~sensitivedatabase()
//  {
//     delete[] datastorage;
//  }
//  void fetchdata()
//  {
//     for (int i = 0; i < datacount; i++)
//     {
//         cout<<datastorage<<endl;
//     }
//  }
//  void updatedata(string h)
//  {
//   if (datacount>=maxdata)
//   {
//     cout<<"storage full!"<<endl;
//     return;
//   }
//   else
//   {
//   datastorage[datacount]=h;
//   datacount++;
//   }
//  }
//  void removedata(int index)
//  {
//    if (index>datacount ||index<0)
//    {
//     cout<<"invalid index"<<endl;
//     return;
//    }
//    else
//    {
//     datastorage[index]="";
//     for (int i = index; i < datacount-1; i++)
//     {
//         datastorage[i]=datastorage[i+1];
//     }
//     datacount--;
//    }
//  }
//  friend void access_sensitivedatabase(sensitivedatabase &db,string h);
// };
// void access_sensitivedatabase(sensitivedatabase &db,string h)
// {
//  if (h=="")
//  {
//     db.updatedata("No message recieved");
//     for (int i = 0; i < db.datacount; i++)
//     {
//        db.datastorage[i]+=db.encryptionkey;
//     }   
//  }
//  else
//  {
//  for (int i = 0; i < db.datacount; i++)
//  {
//     cout<<db.datastorage[i]<<endl;
//  }
//  cout<<db.datacount<<endl;
//  cout<<db.encryptionkey<<endl;
//  }
// }
// template <typename T>
// class person
// {
//  protected:
//  T name;
//  T age;
//  T work;
//  T salary;
//  public:
//  person(string name,int age,string work,float salary)
//  {
//     this->age=age;
//     this->work=work;
//     this->salary=salary;
//     this->name=name;
//  }
//  person(){}
//  T getname(){return name;}
//  T getage(){return age;}
//  T getwork(){return work;}
//  T getsalary(){return salary;}
// };
// template <typename T>
// class player:public person<T>
// {
//  private:
//  T Runs;
//  T Wickets;
//  T matches;
//  T odis;
//  T T20s;
//  T fours;
//  T sixes;
// public:
// player(string name,int age,string work,float salary,int runs):person(name,age,work,salary)
// {

// }
// };
// template <typename S,typename I>
// class plant
// {
//   protected:
//    S name;
//    S type;
//    I price;
//    public:
//    plant(){}
//    plant(S name,S type,I price)
//    {
//     this->name=name;
//     this->price=price;
//     this->type=type;
//    }
//    void setname(S n)
//    {
//    name=n;
//    }
//    void setprice(I p)
//    {
//     price=p;
//    }
//    void settype(S t)
//    {
//     type=t;
//    }
//    S getname(){return name;}
//    S gettype(){return type;}
//    I getprice(){return price;}
//    virtual I calculatetotal()=0;
//    template <typename S2,typename I2>
//    friend ostream& operator<<(ostream &output,plant<S2,I2> &p);
// };
// template <typename S,typename I>
// class companylawnplant:public plant<S,I>
// {
// private:
// I quantityneeded;
// S maintainancelevel;
// public:
// companylawnplant(){}
// companylawnplant(S name,S type,I price,I quantityneeded,S maintainancelevel):plant<S,I>(name,type,price)
// {
//     this->maintainancelevel=maintainancelevel;
//     this->quantityneeded=quantityneeded;
// }
// I calculatetotal() override
// {
//   if (maintainancelevel=="high")
//   {
//     return this->price*quantityneeded*3;
//   }
//   else if (maintainancelevel=="medium")
//   {
//     return this->price*quantityneeded*2;
//   }
//   else if (maintainancelevel=="low")
//   {
//     return this->price*quantityneeded;
//   }
//   else
//   {
//     cout<<"invalid!"<<endl;
//   }
// }
// };
// template <typename S,typename I>
// class familyparkplant:public plant<S,I>
// {
// private:
// I quantityneeded;
// S maintainancelevel;
// public:
// familyparkplant(){}
// familyparkplant(S name,S type,I price,I quantityneeded,S maintainancelevel):plant<S,I>(name,type,price)
// {
//     this->maintainancelevel=maintainancelevel;
//     this->quantityneeded=quantityneeded;
// }
// I calculatetotal() override
// {
//   if (maintainancelevel=="high")
//   {
//     return this->price*quantityneeded*3;
//   }
//   else if (maintainancelevel=="medium")
//   {
//     return this->price*quantityneeded*2;
//   }
//   else if (maintainancelevel=="low")
//   {
//     return this->price*quantityneeded;
//   }
//   else
//   {
//     cout<<"invalid!"<<endl;
//   }
// }
// };
// template <typename S,typename I>
// class project
// {
//  private:
//  S projectname;
//  I totalcost;
//  plant<S,I>** plants;
//  I plantcount=0;
//  I maxplants;
//  public:
//  project(){}
//  project(S projectname,I totalcost,I numberofplants)
//  {
//  this->projectname=projectname;
//  this->totalcost=totalcost;
//  plants=new plant<S,I>*[numberofplants];
//  maxplants=numberofplants;
//  }
// ~project()
// {
//     for(int i = 0; i < plantcount; i++)
//     {
//         delete plants[i];
//     }
//     delete[] plants;
// }

//  void addplant(plant<S,I> *p)
//  {
//   if (plantcount>=maxplants)
//   {
//     cout<<"capacityfull"<<endl;
//     return;
//   }
//   else
//   {
//   try
//   {
//     if (p->getname()=="" || p->getprice()<=0)
//     {
//         throw "invalid name or price";
//     }
//   }
//   catch(string h)
//   {
//     cout<<h<<endl;
//     return;
//   }
//   plants[plantcount]=p;
//   plantcount++;
//   }
//  }
//  void calculatecost(plant<S,I> &p)
//  {
//   cout<<"COST: "<<p.calculatetotal()<<endl;
//  }
//  void displayproject()
//  {
//     cout<<projectname<<endl;
//     cout<<totalcost<<endl;
//     cout<<plantcount<<endl;
//  }
//  template <typename S2,typename I2>
//  friend ostream& operator<<(ostream &output,project<S2,I2> &pr);
// };
// template <typename S,typename I>
// ostream& operator<<(ostream &output,project<S,I> &pr)
// {
//   output<<pr.projectname<<endl;
//   output<<pr.totalcost<<endl;
//   output<<pr.plantcount<<endl;
//   return output;
// }
// template <typename S,typename I>
// ostream& operator<<(ostream &output,plant<S,I> &p)
// {
//   output<<p.getname()<<endl;
//   output<<p.getprice()<<endl;
//   output<<p.gettype()<<endl;
//   return output;
// }
// int main()
// {
//     project<string,int> project1("alpha",2000,2);
//     project<string,int> project2("sigma",3000,1);
//     plant<string,int>* p1;
//     plant<string,int>* p2;
//     familyparkplant<string,int> f;
//     companylawnplant<string,int> c;
//     p1=&f;
//     p2=&c;
//     p1->setname("son");
//     p1->setprice(20);
//     p1->settype("nigger");
//     p2->setname("im cine");
//     p2->setprice(30);
//     p2->settype("i hate niggers");
//     project1.addplant(p1);
//     project1.addplant(p2);
//     project2.addplant(p2);
//     cout<<project1<<endl;
//     cout<<project2<<endl;

//     return 0;
// }
// class flight
// {
//  protected:
//  int flightnumber;
//  string departure;
//  string arrival;
//  string departuretime;
//  string arrivaltime;
//  string airlineinfo;
//  public:
//  flight(){}
//  flight( int flightnumber,string departure,string arrival, string departuretime, string arrivaltime, string airlineinfo)
//  {
// this->airlineinfo=airlineinfo;
// this->arrival=arrival;
// this->departure=departure;
// this->departuretime=departuretime;
// this->arrivaltime=arrivaltime;
//  }
// };
// class standard:public flight
// {
//  private:
//  string seatingconfigurations;
//  string inflightanmities;
//  string faretypes;
//  bool gourmetmeals;
//  bool loungeaccess;
//  int bookingamount;
//  public:
//  standard(){}
//  standard(int flightnumber,string departure,string arrival, string departuretime, string arrivaltime, string airlineinfo,int bookingamount,string s,string i,string f):flight(flightnumber,departure,arrival,departuretime,arrivaltime,airlineinfo)
//  {
//   seatingconfigurations=s;
//   inflightanmities=i;
//   faretypes=f;
//   gourmetmeals=false;
//   loungeaccess=false;
//   this->bookingamount=bookingamount;
//  }
// };
// class premium:public flight
// {
//  private:
//   string seatingconfigurations;
//  string inflightanmities;
//  string faretypes;
//   bool gourmetmeals;
//  bool loungeaccess;
//  int bookingamount;
//  public:
//  premium(){}
//   premium(int flightnumber,string departure,string arrival, string departuretime, string arrivaltime, string airlineinfo,int bookingamount,string s,string i,string f):flight(flightnumber,departure,arrival,departuretime,arrivaltime,airlineinfo)
//  {
//   seatingconfigurations=s;
//   inflightanmities=i;
//   faretypes=f;
//   gourmetmeals=true;
//   loungeaccess=false;
//   this->bookingamount=bookingamount;
//  }
// };
// class luxury:public flight
// {
//  private:
//   string seatingconfigurations;
//  string inflightanmities;
//  string faretypes;
//   bool gourmetmeals;
//  bool loungeaccess;
//  int bookingamount;
//  public:
//  luxury(){}
//   luxury(int flightnumber,string departure,string arrival, string departuretime, string arrivaltime, string airlineinfo,int bookingamount,string s,string i,string f):flight(flightnumber,departure,arrival,departuretime,arrivaltime,airlineinfo)
//  {
//   seatingconfigurations=s;
//   inflightanmities=i;
//   faretypes=f;
//   gourmetmeals=true;
//   loungeaccess=true;
//  this->bookingamount=bookingamount;
//  }
// };
// template <typename T>
// class book
// {
// private:
//  flight** flights;
//  T maxtickets;
//  T ticketcount=0;

// public:
//   book(T n){
//   maxtickets=n;
//   flights=new flight*[maxtickets];
//   }
//   book(){}
//   void reserve(flight *f)
//   {
//     flights[ticketcount]=f;
//     ticketcount++;
//   }
//   ~book()
//   {
//    for ( i = 0; i < maxtickets; i++)
//    {
//     delete flights[i];
//    }
//    delete[] flights;
//   }
// };