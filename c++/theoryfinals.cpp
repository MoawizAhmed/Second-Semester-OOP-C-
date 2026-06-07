 #include <iostream>
 #include <cstring>
 #include <fstream>
 using namespace std;
// // // // // // // // class staff
// // // // // // // // // {
// // // // // // // // //  private:
// // // // // // // // //  int staffid;
// // // // // // // // //  double salary;
// // // // // // // // //  string employeetype;
// // // // // // // // //  static double totalsalaries;
// // // // // // // // //  public:
// // // // // // // // //  staff(int staffid,double salary,string employeetype)
// // // // // // // // //  {
// // // // // // // // //       if (employeetype=="project lead" || employeetype=="chief animator")
// // // // // // // // //     {
// // // // // // // // //         this->employeetype=employeetype;
// // // // // // // // //     }
// // // // // // // // //     else
// // // // // // // // //     {
// // // // // // // // //         cout<<"Invalid type!"<<endl;
// // // // // // // // //     }
// // // // // // // // //   this->salary=salary;
// // // // // // // // //   this->staffid=staffid;
// // // // // // // // //   totalsalaries+=salary;
// // // // // // // // //  }
// // // // // // // // //  staff(){
// // // // // // // // //     totalsalaries+=salary;
// // // // // // // // //  }
// // // // // // // // //   void setstaffid(int id)
// // // // // // // // //   {
// // // // // // // // //   this->staffid=id;
// // // // // // // // //   }
// // // // // // // // //   void setsalary(double salary)
// // // // // // // // //   {
// // // // // // // // //   this->salary=salary;
// // // // // // // // //   totalsalaries+=salary;
// // // // // // // // //   }
// // // // // // // // //   void settype(string type)
// // // // // // // // //   {
// // // // // // // // //       if (type=="project lead" || type=="chief animator")
// // // // // // // // //       {
// // // // // // // // //           employeetype=type;
// // // // // // // // //       }
// // // // // // // // //       else
// // // // // // // // //       {
// // // // // // // // //           cout<<"Invalid type!"<<endl;
// // // // // // // // //       }
// // // // // // // // //   }
// // // // // // // // //   double Trackproject(double currentcost)
// // // // // // // // //   {
// // // // // // // // //     if (currentcost>200000)
// // // // // // // // //     {
// // // // // // // // //         cout<<"Warning:that cost is exceeding budget"<<endl;
// // // // // // // // //     }
// // // // // // // // //     else
// // // // // // // // //     {
// // // // // // // // //         return currentcost;
// // // // // // // // //     }
// // // // // // // // //   }
// // // // // // // // //   double animate(double currentcost)
// // // // // // // // //   {
// // // // // // // // //     currentcost+=10000;
// // // // // // // // //     return currentcost;
// // // // // // // // //   }
// // // // // // // // //   string gettype()
// // // // // // // // //   {
// // // // // // // // //     return employeetype;
// // // // // // // // //   }
// // // // // // // // // };
// // // // // // // // // double staff::totalsalaries=0;
// // // // // // // // // class movieproject
// // // // // // // // // {
// // // // // // // // //  private:
// // // // // // // // //  int movieid;
// // // // // // // // //  string title;
// // // // // // // // //  double totalbudget;
// // // // // // // // //  double currentcost;
// // // // // // // // //  staff* staffs;
// // // // // // // // //  static double totalbudget;
// // // // // // // // //  public:
// // // // // // // // //  movieproject(int movieid,string title,double totalbudget,double currentbudget,staff* staff)
// // // // // // // // //  {
// // // // // // // // //   this->currentcost=currentcost;
// // // // // // // // //   this->movieid=movieid;
// // // // // // // // //   this->title=title;
// // // // // // // // //   this->totalbudget=totalbudget;
// // // // // // // // //   staffs=staff;
// // // // // // // // //  }
// // // // // // // // //  movieproject(){}
// // // // // // // // //  void setid(int id)
// // // // // // // // //  {
// // // // // // // // //     movieid=id;
// // // // // // // // //  }
// // // // // // // // //  void setntitle(string title)
// // // // // // // // //  {
// // // // // // // // //     this->title=title;
// // // // // // // // //  }
// // // // // // // // //  void settotalbudget(double budget)
// // // // // // // // //  {
// // // // // // // // //     totalbudget=budget;
// // // // // // // // //  }
// // // // // // // // //  void setcurrentbudget(double budget)
// // // // // // // // //  {
// // // // // // // // //     currentcost=budget;
// // // // // // // // //  }
// // // // // // // // //  void setstaff(staff* staff)
// // // // // // // // //  {
// // // // // // // // //     staffs=staff;
// // // // // // // // //  }
// // // // // // // // //  void production()
// // // // // // // // //  {
// // // // // // // // //     if (staffs->gettype()=="project lead")
// // // // // // // // //     {
// // // // // // // // //         double cost=staffs->Trackproject(currentcost);
// // // // // // // // //         cout<<cost<<"is the current cost of the project."<<endl;
// // // // // // // // //     }
// // // // // // // // //     else if (staffs->gettype()=="chief animator")
// // // // // // // // //     {
// // // // // // // // //         double cost=staffs->animate(currentcost);
// // // // // // // // //         currentcost+=cost;
// // // // // // // // //         cout<<cost<<"has been added to the current cost."<<endl;
// // // // // // // // //     }
// // // // // // // // //  }
// // // // // // // // // };
// // // // // // // // // double movieproject::totalbudget=0;
// // // // // // // // // int main()
// // // // // // // // // {
// // // // // // // // // return 0;
// // // // // // // // // }


// // // // // // // // class employee
// // // // // // // // {
// // // // // // // // protected:
// // // // // // // // string name;
// // // // // // // // int id;
// // // // // // // // double salary;
// // // // // // // // public:
// // // // // // // // employee(int id,double salary,string name)
// // // // // // // // {
// // // // // // // //     this->id=id;
// // // // // // // //     this->name=name;
// // // // // // // //     this->salary=salary;
// // // // // // // // }
// // // // // // // // employee(){}
// // // // // // // // };
// // // // // // // // class analyst:virtual public employee
// // // // // // // // {
// // // // // // // // protected:
// // // // // // // // string specialization;
// // // // // // // // bool iscertified;
// // // // // // // // int numofcertifications;
// // // // // // // // string *certifications;
// // // // // // // // public:
// // // // // // // // analyst(int id,double salary,string name,string specialization,bool iscertified):employee(id,salary,name)
// // // // // // // // {
// // // // // // // //  this->iscertified=iscertified;
// // // // // // // //  if (specialization!="Network" ||specialization!="Incident Response" ||specialization!="Threat Intelligence")
// // // // // // // //  {
// // // // // // // //     cout<<"error!"<<endl;
// // // // // // // //  }
// // // // // // // //  else{
// // // // // // // //  this->specialization=specialization;
// // // // // // // //  }
// // // // // // // // }
// // // // // // // // analyst(){}
// // // // // // // // void setspecialization(string s){specialization=s;}
// // // // // // // // void setcertifications()
// // // // // // // // {
// // // // // // // //      if (iscertified==true)
// // // // // // // //  {
// // // // // // // //     int n;
// // // // // // // //     cout<<"enter the number of certifications you have:"<<endl;
// // // // // // // //     cin>>n;
// // // // // // // //     numofcertifications=n;
// // // // // // // //     certifications=new string[n];
// // // // // // // //     for (int i = 0; i < n; i++)
// // // // // // // //     {
// // // // // // // //         cout<<"Enter "<<i<<" certification:"<<endl;
// // // // // // // //         cin>>certifications[i];
// // // // // // // //     }
// // // // // // // //  }
// // // // // // // //  else
// // // // // // // //  {
// // // // // // // //     cout<<"error"<<endl;
// // // // // // // //  }
// // // // // // // // }
// // // // // // // // void hascertifications()
// // // // // // // // {
// // // // // // // //     if(iscertified==true)
// // // // // // // //     {
// // // // // // // //     for (int i = 0; i < numofcertifications; i++)
// // // // // // // //     {
// // // // // // // //         cout<<certifications[i]<<endl;
// // // // // // // //     }
// // // // // // // //     }
// // // // // // // //     else
// // // // // // // //     {
// // // // // // // //         cout<<"not certified"<<endl;
// // // // // // // //     }
// // // // // // // // }
// // // // // // // // ~analyst()
// // // // // // // // {
// // // // // // // //     delete certifications;
// // // // // // // // }
// // // // // // // // };
// // // // // // // // class engineer:virtual public employee
// // // // // // // // {
// // // // // // // // protected:
// // // // // // // // bool isexpert;
// // // // // // // // bool isassigned;
// // // // // // // // string *projects;
// // // // // // // // int numofprojects;
// // // // // // // // static int current;
// // // // // // // // public:
// // // // // // // // engineer(int id,double salary,string name,bool isexpert,int numofprojects):employee(id,salary,name)
// // // // // // // // {
// // // // // // // //  this->isassigned=false;
// // // // // // // //  this->isexpert=isexpert;
// // // // // // // //  this->numofprojects=numofprojects;
// // // // // // // //  if (numofprojects<1)
// // // // // // // //  {
// // // // // // // //     cout<<"error"<<endl;
// // // // // // // //  }
// // // // // // // //  else
// // // // // // // //  {
// // // // // // // //   projects=new string[numofprojects];
// // // // // // // //  }
// // // // // // // // }
// // // // // // // // engineer(){}
// // // // // // // // void addprojects()
// // // // // // // // {
// // // // // // // // if (current>=numofprojects)
// // // // // // // // {
// // // // // // // //     cout<<"error"<<endl;
// // // // // // // //     return;
// // // // // // // // }
// // // // // // // // else
// // // // // // // // {
// // // // // // // //     string a;
// // // // // // // //     cout<<"Enter the name of the project:"<<endl;
// // // // // // // //     cin>>a;
// // // // // // // //     projects[current]=a;
// // // // // // // //     current++;
// // // // // // // // }
// // // // // // // // }
// // // // // // // // void assignprojects()
// // // // // // // // {
// // // // // // // // if (isexpert==false)
// // // // // // // // {
// // // // // // // //     isassigned=false;
// // // // // // // // }
// // // // // // // // else{
// // // // // // // // isassigned=true;
// // // // // // // //     }
// // // // // // // // }
// // // // // // // // ~engineer(){delete projects;}
// // // // // // // // };
// // // // // // // // int engineer::current=0;
// // // // // // // // class leadprofessionals:public analyst,public engineer
// // // // // // // // {
// // // // // // // // public:
// // // // // // // // leadprofessionals(int id,double salary,string name,string specialization,bool iscertified,bool isexpert,int numofprojects):employee(id,salary,name),analyst(id,salary,name,specialization,iscertified),engineer(id,salary,name,isexpert,numofprojects)
// // // // // // // // {
// // // // // // // // }
// // // // // // // // void display()
// // // // // // // // {
// // // // // // // //     for (int i = 0; i < current; i++)
// // // // // // // //     {
// // // // // // // //         cout<<projects[i]<<endl;
// // // // // // // //     }
// // // // // // // //     for (int i = 0; i < numofcertifications; i++)
// // // // // // // //     {
// // // // // // // //         cout<<certifications[i]<<endl;
// // // // // // // //     }
// // // // // // // // }
// // // // // // // // };


// // // // // // // class card
// // // // // // // {
// // // // // // //     protected:
// // // // // // //     string bgcolor;
// // // // // // //     string fontcolor;
// // // // // // //     string texture;
// // // // // // //     string language;
// // // // // // //     bool hasribbon;
// // // // // // //     public:
// // // // // // //     card(string bgcolor,string fontcolor,string texture,string language,bool hasribbon)
// // // // // // //     {
// // // // // // //      this->bgcolor=bgcolor;
// // // // // // //      this->fontcolor=fontcolor;
// // // // // // //      this->hasribbon=hasribbon;
// // // // // // //      this->language=language;
// // // // // // //      this->texture=texture;
// // // // // // //     }
// // // // // // //     card(){}
// // // // // // // };
// // // // // // // class client
// // // // // // // {
// // // // // // //  protected:
// // // // // // //   string firstname;
// // // // // // //   int contactno;
// // // // // // //   string address;
// // // // // // //  public:
// // // // // // //  client(string firstname,int constactno,string address)
// // // // // // //  {
// // // // // // //   this->firstname=firstname;
// // // // // // //   this->address=address;
// // // // // // //   this->contactno=contactno;
// // // // // // //  }
// // // // // // // };
// // // // // // // class evento
// // // // // // // {
// // // // // // // private:
// // // // // // // card *cards[10];
// // // // // // // client *
// // // // // // // public:
// // // // // // // };


// // // // // // class cyberoperations
// // // // // // {
// // // // // // public:
// // // // // // cyberoperations(){}
// // // // // // virtual void accessintel()=0;
// // // // // // virtual void extractpayload()=0;
// // // // // // virtual void deletetraces()=0;
// // // // // // ~cyberoperations(){}
// // // // // // };
// // // // // // class operation:public cyberoperations
// // // // // // {
// // // // // // public:
// // // // // // operation(){}
// // // // // //  void accessintel() override
// // // // // //  {
// // // // // //  ifstream in;
// // // // // //  in.open("intel.dat",ios::binary);
// // // // // //  if (!in)
// // // // // //  {
// // // // // //     cout<<"erro"<<endl;
// // // // // //     return;
// // // // // //  }
 
// // // // // //  while(getline(in,line))
// // // // // //  {
// // // // // //     cout<<line<<endl;
// // // // // //  }

// // // // // //  }
// // // // // //  void extractpayload() override
// // // // // //  {

// // // // // //  }
// // // // // //  void deletetraces() override
// // // // // //  {

// // // // // //  }
// // // // // // };
// // // // // // class intelrecord
// // // // // // {
// // // // // // private:
// // // // // // int recordid;
// // // // // // char targetlocation[50];
// // // // // // int risklevel;
// // // // // // char payload[100];
// // // // // // bool isdeleted;
// // // // // // public:
// // // // // // intelrecord(int rec,char *t,int risk,char *pay,bool is)
// // // // // // {
// // // // // //     recordid=rec;
// // // // // //     strcpy(targetlocation,t);
// // // // // //     risklevel=risk;
// // // // // //     strcpy(payload,pay);
// // // // // //     isdeleted=is;
// // // // // // }
// // // // // // intelrecord(){}
// // // // // // void input()
// // // // // // {
// // // // // //     cin>>recordid;
// // // // // //     cin>>risklevel;
// // // // // //     cin>>isdeleted;
// // // // // //     cin.getline(targetlocation,sizeof(targetlocation));
// // // // // //     cin.getline(payload,sizeof(payload));
// // // // // //     for (int i = 0; i < '\0'; i++)
// // // // // //     {
// // // // // //         payload[i]=payload[i]+3;
// // // // // //     }
// // // // // // }
// // // // // //  void display(bool decrypt)
// // // // // //  {
// // // // // //      if(decrypt==false)
// // // // // //      {
// // // // // //      return;
// // // // // //      }
// // // // // //      else
// // // // // //      {
// // // // // //         for (int i = 0; i < '\0'; i++)
// // // // // //         {
// // // // // //            payload[i]=payload[i]-3;
// // // // // //         }
// // // // // //      }
// // // // // //  }
// // // // // // int getrisklevel()
// // // // // // {

// // // // // // }
// // // // // // bool ismarkeddeleted()
// // // // // // {

// // // // // // }
// // // // // // bool markdeleted()
// // // // // // {

// // // // // // }
// // // // // // };


// // // // // class inventoryitem
// // // // // {
// // // // // private:
// // // // // int itemid;
// // // // // char itemname[40];
// // // // // int stockquantity;
// // // // // double wholesaleprice;
// // // // // public:
// // // // // inventoryitem(int itemid,char *item,int stockquantity,double wholesaleprice)
// // // // // {
// // // // // this->itemid=itemid;
// // // // // this->stockquantity=stockquantity;
// // // // // strcpy(itemname,item);
// // // // // this->wholesaleprice=wholesaleprice;
// // // // // }
// // // // // void display()
// // // // // {
// // // // //     cout<<"Item Id:"<<itemid<<endl;
// // // // //     cout<<"Stock quantity:"<<stockquantity<<endl;
// // // // //     cout<<"Wholesale Price:"<<wholesaleprice<<endl;
// // // // //     cout<<"Item Name:"<<itemname<<endl;
// // // // // }
// // // // // void setquantity(int stockquantity)
// // // // // {
// // // // //     this->stockquantity=stockquantity;
// // // // // }
// // // // // int getquantity(){return stockquantity;}
// // // // // void setwholesaleprice(double wholesalaprice)
// // // // // {
// // // // //  this->wholesaleprice=wholesalaprice;
// // // // // }
// // // // // double getwholesaleprice(){return wholesaleprice;}
// // // // // void printientireinventory(inventoryitem item)
// // // // // {
// // // // // ifstream binin("wareouse.dat",ios::in | ios::binary);
// // // // // if (!binin)
// // // // // {
// // // // //     cout<<"error!"<<endl;
// // // // //     return;
// // // // // }
// // // // // binin.read((char*)&item,sizeof(item));
// // // // // item.display();
// // // // // binin.close();
// // // // // }

// // // // // void saveitemtodatabase(const inventoryitem &item)
// // // // // {
// // // // // ofstream binout("wareouse.dat",ios::out | ios::binary);
// // // // // if (!binout)
// // // // // {
// // // // //     cout<<"error!"<<endl;
// // // // //     return;
// // // // // }
// // // // // binout.write((char*)&item,sizeof(item));
// // // // // binout.close();
// // // // // }

// // // // // void appendtotextlog(string message)
// // // // // {
// // // // //     ofstream out("audit_trail.txt",ios::out|ios::app);
// // // // //     out<<"logging in...."<<endl;
// // // // //     out.close();
// // // // // }

// // // // // void modilfystockquantity(int targetitemid,int newquantity)
// // // // // {
// // // // //   fstream nig("warehouse.dat",ios::out|ios::in|ios::binary);
// // // // //   streampos h;
// // // // //   while(nig.read("warehouse.dat",sizeof("warehouse.dat")))
// // // // //    {
// // // // //     if (targetitemid)
// // // // //     {
// // // // //        h=nig.tellg();
// // // // //         cout<<h<<endl;
// // // // //     }
// // // // //     else
// // // // //     {return;}
// // // // //    }
// // // // //    nig.seekp(h,ios::beg);
// // // // // }
// // // // // };

// // // // class product
// // // // {
// // // //     protected:
// // // //     int id;
// // // //     string name;
// // // //     string description;
// // // //     int quantity;
// // // //     double price;
// // // //     public:
// // // //     product(int id,string name,string description,int quantity,double price)
// // // //     {
// // // //      this->description=description;
// // // //      this->id=id;
// // // //      this->name=name;
// // // //      this->quantity=quantity;
// // // //      this->price=price;
// // // //     }
// // // //     product(){}
// // // //     void setid(int id){this->id=id;}
// // // //     void setdescription(int d){description=d;}
// // // //     void setname(string n){name=n;}
// // // //     void setquantity(int q){quantity=q;}
// // // //     void setprice(double d){price=d;}
// // // //     double getprice(){return price;}
// // // //     ~product(){}
// // // //      string getname(){return name;}
// // // // };
// // // // class shoppingcart
// // // // {
// // // //     protected:
// // // //     product *pr;
// // // //     int currentnumberofproducts=0;
// // // //     int totalproducts;
// // // // public:
// // // //    shoppingcart(int n)
// // // //    {
// // // //       pr=new product[n];
// // // //       totalproducts=n;
// // // //    }
// // // //    int getcurrentnumberofproducts(){return currentnumberofproducts;}
// // // //    int totalproducts(){return totalproducts;}
// // // //   void additem(product &p,int quantity)
// // // //   {
// // // //     for (int i = 0; i < quantity; i++)
// // // //     {
// // // //        if (currentnumberofproducts>=totalproducts ||currentnumberofproducts<0)
// // // //        {
// // // //         cout<<"Cart Is Full!"<<endl;
// // // //        }
// // // //        else
// // // //        {
// // // //         pr[currentnumberofproducts]=p;
// // // //         currentnumberofproducts++;
// // // //        }
// // // //     }
// // // //   }
// // // //   double gettotal()
// // // //   {
// // // //     double totalprice;
// // // //     for (int i = 0; i < currentnumberofproducts; i++)
// // // //     {
// // // //         totalprice+=pr[i].getprice();
// // // //     }
// // // //   }
// // // // };
// // // // class customer
// // // // {
// // // // private:
// // // // int id;
// // // // string name;
// // // // shoppingcart* carts;
// // // // public:
// // // // customer(int id,string name,shoppingcart* cart)
// // // // {
// // // // this->id=id;
// // // // this->name=name;
// // // // carts=cart;
// // // // }
// // // // ~customer(){}
// // // // void searchproducts(product *p,string name)
// // // // {
// // // //  for (int i = 0; i < carts->getcurrentnumberofproducts(); i++)
// // // //  {
// // // //     if (carts->pr[i].getname()==name)
// // // //     {
// // // //         cout<<"found"<<endl;
// // // //     }
    
// // // //  }
 
// // // // }
// // // // };


// // // template <class T>
// // // class imagepixelcalculator
// // // {
// // //  T **image1;
// // //  T **image2;
// // //  int mdim;
// // //  int ndim;
// // //  public:
// // //  imagepixelcalculator(T img1m,T img1n,T img2m,T img2n)
// // //  {
// // //     if (img1m!=img2m || img1n!=img2n)
// // //     {
// // //         cout<<"Dimentional error!"<<endl;
// // //         return;
// // //     }
// // //     mdim=img1m;ndim=img1n;
// // //     *image1=new T[img1m]
// // //     for (int i = 0; i < img1n; i++)
// // //     {
// // //         image1[i]=new T;
// // //     }
    
// // //     *image2=new T[img2m]
// // //     for (int i = 0; i < img2n; i++)
// // //     {
// // //         image2[i]=new T;
// // //     }
// // // }
// // // imagepixelcalculator(){}
// // // void setimage1()
// // // {
// // //     int m;
// // //     int n;
// // // cout<<"Enter the value of m:"<<endl;
// // // cin>>m;
// // // cout<<"Enter the value of n:"<<endl;
// // // cin>>n;
// // // for (int i = 0; i < m; i++)
// // // {
// // //     for (int j = 0; j < n; j++)
// // //     {
// // //         cout<<"Enter the value of "<<i<<j<<endl;
// // //         cin>>image1[i][j];
// // //     }
// // // }
// // // }
// // // void setimage2()
// // // {
// // //     int m;
// // //     int n;
// // // cout<<"Enter the value of m:"<<endl;
// // // cin>>m;
// // // cout<<"Enter the value of n:"<<endl;
// // // cin>>n;
// // // for (int i = 0; i < m; i++)
// // // {
// // //     for (int j = 0; j < n; j++)
// // //     {
// // //         cout<<"Enter the value of "<<i<<j<<endl;
// // //         cin>>image2[i][j];
// // //     }
// // // }
// // // }
// // // T** getimage1(){return &image1;}
// // // T** getimage2(){return &image2;}
// // // T** denormalizationimage()
// // // {
// // //     T temp[mdim][ndim];
// // //     for (int i = 0; i <mdim ; i++)
// // //     {
// // //        for ( j = 0; j < ndim; j++)
// // //        {
// // //         temp[i][j]=image1[i][j]+image2[i][j];
// // //        }
// // //     }
// // //     return &temp;
// // // } 
// // // T** normalizeimage()
// // // {
// // //     T temp[mdim][ndim];
// // //     for (int i = 0; i <mdim ; i++)
// // //     {
// // //        for ( j = 0; j < ndim; j++)
// // //        {
// // //         temp[i][j]=image1[i][j]-image2[i][j];
// // //        }
// // //     }
// // //     return &temp;
// // // } 
// // // T** applyfilter()
// // // {
// // //     T temp[mdim][ndim];
// // //     for (int i = 0; i <mdim ; i++)
// // //     {
// // //        for ( j = 0; j < ndim; j++)
// // //        {
// // //         temp[i][j]=image1[i][j]*image2[i][j];
// // //        }
// // //     }
// // //     return &temp;
// // // } 
// // // T** smoothimage()
// // // {
// // //     T temp[mdim][ndim];
// // //     for (int i = 0; i <mdim ; i++)
// // //     {
// // //        for ( j = 0; j < ndim; j++)
// // //        {
// // //         temp[i][j]=(image1[i][j]+image2[i][j])/2;
// // //        }
// // //     }
// // //     return &temp;
// // // } 
// // // T** transposeimage()
// // // {
    
// // //     for (int i = 0; i <mdim ; i++)
// // //     {
// // //        for ( j = 0; j < ndim; j++)
// // //        {
// // //         image2[i][j]=image[j][i];
// // //        }
// // //     }
// // //     return &temp;
// // // } 
// // // T** printimagematrix(T **nig)
// // // { 
// // //     for (int i = 0; i <mdim ; i++)
// // //     {
// // //        for ( j = 0; j < ndim; j++)
// // //        {
// // //         cout<<nig[i][j]<<endl;
// // //        }
// // //     }
// // //     return &temp;
// // // } 
// // // };

// // class telemetrydata
// // {
// // int fuelconsumed;
// // int currentspeed;
// // bool enginestatus;
// // public:
// // telemetrydata(int f,int c,bool e)
// // {
// //     fuelconsumed=f;
// //     currentspeed=c;
// //     enginestatus=e;
// // }
// // telemetrydata(){enginestatus=false;currentspeed=0;fuelconsumed=0;}
// // void displaydata()
// // {
// //     cout<<"Fuelconsumed: "<<fuelconsumed<<endl;
// //     cout<<"Current Speed: "<<currentspeed<<endl;
// //     cout<<"Engine Status: "<<enginestatus<<endl;
// // }
// // };
// // class vehicle
// // {
// //     protected:
// // int vehicleid;
// // string model;
// // string fueltype;
// // string currentlocation;
// // telemetrydata data;
// // public:
// // vehicle(int id,string m,string f,string c,telemetrydata d)
// // {
// //  vehicleid=id;
// //  model=m;
// //  fueltype=f;
// //  currentlocation=c;
// //   data=d;
// // }
// // vehicle(){}
// // virtual void displaydetails()
// // {
// //     cout<<"ID: "<<vehicleid<<endl;
// //     cout<<"Model: "<<model<<endl;
// //     cout<<"Fuel Type: "<<fueltype<<endl;
// //     cout<<"Current Location: "<<currentlocation<<endl;
// //     cout<<"TEREMETRY DETAILS"<<endl;
// //     data.displaydata();
// // }
// // void updatelocation(const string &newlocation)
// // {
// //    currentlocation=newlocation;
// // }
// // int getveicleid(int id)
// // {
// // return vehicleid;
// // }
// // friend vehiclemanager;
// // };
// // class vehiclemanager
// // {
// //     vehicle v;
// //   public:
// //   void trackvehiclelocation(vehicle &vehicle)
// //   {
// //    cout<<"currentlocation: "<<vehicle.currentlocation<<endl;
// //    cout<<"ID: "<<vehicle.vehicleid<<endl;
// //   }  
// //   void writetofile(vehicle *vehiclearray)
// //   {
// //     ofstream out("vehicle_info", ios::out);
// //     if (!out)
// //     {
// //         cout<<"error"<<endl;return;
// //     }
    
// //     for (int i = 0; i < sizeof(vehiclearray)/sizeof(vehiclearray[0]); i++)
// //     {
// //         out<<vehiclearray[i].currentlocation<<endl;
// //         out<<vehiclearray[i].model<<endl;
// //         out<<vehiclearray[i].vehicleid<<endl;
// //         out<<vehiclearray[i].fueltype<<endl;
// //     }
// //     out.close();
// //   }
// //   void readfromfile()
// //   {
// //     ifstream in("vehicel_info",ios::in);
// //     if (!in)
// //     {
// //         cout<<"error";return;
// //     }
    
// //     vehicle v;
// //     string line;
// //     while(getline(in,line))
// //     {
// //         if (v.currentlocation=="Karachi")
// //         {
// //             v.displaydetails();
// //         }
// //     }
// //     in.close();
// //   }
// // };
// // class meterreadingvehicle:public vehicle
// // {
// // int readingcapacity;
// // public:
// // meterreadingvehicle(int id,string m,string f,string c,telemetrydata d,int l):vehicle(id,m,f,c,d)
// // {
// //     readingcapacity=l;
// // }
// // void displaydetails() override
// // {
// //     cout<<readingcapacity<<endl;
// // }
// // };
// // class pipelineinspection:public vehicle
// // {
// // int inspectionrange;
// // public:
// // pipelineinspection(int id,string m,string f,string c,telemetrydata d,int l):vehicle(id,m,f,c,d)
// // {
// //     inspectionrange=l;
// // }
// // void displaydetails() override
// // {
// //     cout<<inspectionrange<<endl;
// // }
// // };
// // class maintenancevehicle:public vehicle
// // {
// // int equipmentcapacity;
// // public:
// // maintenancevehicle(int id,string m,string f,string c,telemetrydata d,int l):vehicle(id,m,f,c,d)
// // {
// //     equipmentcapacity=l;
// // }
// // void displaydetails()override
// // {
// //     cout<<equipmentcapacity<<endl;
// // }
// // };

// template <class T>
// class uniquecart
// {
// T product[10];
// int currentnumberofitems=0;
// public:
// uniquecart(){}
// void add(const T &item)
// {
//     if (currentnumberofitems>=10)
//     {
//         cout<<"Full"<<endl;
//         return;
//     }
//     for(int i=0;i<currentnumberofitems;i++)
//  {
//     try
//     {
//         if (item.id==product[i].id)
//         {
//             throw "duplicate itemexception"
//         }
        
//         products[currentnumberofitems++]=item;
//     }
//     catch(const string e)
//     {
//         cout<<e<<endl;
//     }
// }
// }
// void remove(const T &item)
// {
//   for (int i = 0; i < currentnumberofitems; i++)
//   {
// if (product[i].id==item.id)
//  {
//   for (int j = i; j <currentnumberofitems-1 ; j++)
//   {
//     product[j]=product[j+1];
//   }
//   return;
//  }
//   }
//   cout<<"Product does not exist"<<endl;
// } 
// bool contains(const T &item)
// {
// for (int i = 0; i < currentnumberofitems; i++)
// {
//     if (item.id==product[i].id)
//     {
//        return true;
//     }
// }
// return false;
// }
// };
