//FROM LAB 4 TILL LAB 5
#include <iostream>
using namespace std;
// class bankaccount
// {
//  const int accid;
//  static int totalacc;
//  double balance;
//  string name;
//  public:
//  bankaccount(string name,double balance):accid(totalacc)
//  {
//   this->name=name;
//   this->balance=balance;
//   totalacc++;
//  }
//  bankaccount():accid(totalacc)
// {
// }
// void displayinfo()
// {
//     cout<<"ID : "<<accid<<endl;
//     cout<<"NAME : "<<name<<endl;
//     cout<<"BALANCE : "<<balance<<endl;
// }
// };
//  int bankaccount::totalacc=0;
// int main()
// {
//   bankaccount b1("moawizahmed",2000.0);
//   bankaccount b2("hello",20322.0);
//   bankaccount b3("bye",5340.0);
//   b1.displayinfo();
//   b2.displayinfo();
//   b3.displayinfo();

//     return 0;
// }
// class publisher
// {
// private:
// string publishername;
// string city;
// int contactnumber;
// public:
// publisher(string publishername,string city,int contactnumber)
// {
//   this->city=city;
//   this->contactnumber=contactnumber;
//   this->publishername=publishername;
// }
// void setname(string name)
// {
//     publishername=name;
// }
// void setcity(string cit)
// {
//  city=cit;
// }
// void setcontactnumber(int num)
// {
//   contactnumber=num;
// }
// void dislaypublisherinfo()
// {
//     cout<<"NAME: "<<publishername<<endl;
//     cout<<"CITY: "<<city<<endl;
//     cout<<"CONTACT NUMBER: "<<contactnumber<<endl;
// }
// publisher()
// {}
// };
// class book
// {
//  private:
//  string title;
//  string author;
//  publisher pub;
//  public:
// book(string title,string author,publisher p):pub(p)
// {
//  this->author=author;
//  this->title=title;
// }
// book(){
// }
// void setitle(string tit)
// {
//     title=tit;
// }
// void setauthor(string aut)
// {
// author=aut;
// }
// void setpub(string name,string city,int number)
// {
//  pub.setcity(city);
//  pub.setcontactnumber(number);
//  pub.setname(name);
// }
// void dislaybookinfo()
// {
//     cout<<"NAME: "<<title<<endl;
//     cout<<"AUTHOR: "<<author<<endl;
//     cout<<"PUBLISHER INFO: ";
//     pub.dislaypublisherinfo();
// }
// };
// int main()
// {
//     book b("harr","moa",publisher("soc","gre",9322));
//    b.dislaybookinfo();
//    return 0;

// }
// class teacher
// {
//  private:
//  string name;
//  string subject;
//  int yearsofexperience;
//  public:
//  teacher(string name,string subject,int exp)
//  {
//   this->name=name;
//   this->subject=subject;
//   yearsofexperience=exp;
//  }
//  teacher(){}
//  void setname(string name)
// {
// this->name=name;
// }
// void setsubj(string sub)
// {
//  subject=sub;
// }
// void setep(int e)
// {
// yearsofexperience=e;
// }
// void displayteacher()
// {
//     cout<<"NAME: "<<name<<endl;
//     cout<<"SUBJECT: "<<subject<<endl;
//     cout<<"YEARS OF EXPERIENCE: "<<yearsofexperience<<endl;
// }
// };
// class student
// {
//  private:
//  int rollnumber;
//  string name;
//  teacher *teach;
//  public:
//  student(int rollnumber,string name,teacher * t)
//  {
//     teach=t;
//     this->name=name;
//     this->rollnumber=rollnumber;
//  }
//   void displayinfo()
//   {
//     cout<<"ROLL NO : "<<rollnumber<<endl;
//     cout<<"NAME : "<<name<<endl;
//     cout<<"CLASS TEACHER : "<<endl;
//     teach->displayteacher();
//   }
// };
// int main()
// {
//     teacher t("hululu","science",22);
//     student s(12,"moawiz ahmed",&t);
//     s.displayinfo();
//     return 0;
// }
// class products
// {
//  const int ID;
//  string name;
//   static int totalproducts;
//   public:
//   products(string name,int id):ID(id)
//   {
//   this->name=name;
//   totalproducts++;
//   }
//   void showtotalproducts()
//   {
//     cout<<"Total number of products: "<<totalproducts<<endl;
//   }
//   void productsinfo()
//   {
//     cout<<"NAME : "<<name<<endl;
//     cout<<"ID : "<<ID<<endl; 
//   }
// };
// int products::totalproducts=0;
// class racks
// {
//   private:
//   int numberofracks;
//   products *product;
//   public:
//   racks(products *p,int numberofracks)
//   {
//     this->numberofracks=numberofracks;
//     product=p;
//   }
//   void racksinfo()
//   {
//   cout<<"Number of racks: "<<numberofracks<<endl;
//   product->productsinfo();
//   }
// };
// class sections
// {
// private:
//  int numberofsections;
//  racks rack;
//  public:
//  sections(racks r,int numberofsections):rack(r)
//  {
//     this->numberofsections=numberofsections;
//  }
//    void sectionsinfo()
//   {
//   cout<<"Number of sections: "<<numberofsections<<endl;
//   rack.racksinfo();
//   }
// };
// class warehouse
// {
//  private:
//  sections section;
//  public:
//  warehouse(sections s):section(s)
//  {
//  }
//  void warehouseinfo()
//  {
//  section.sectionsinfo();
//  }
// };
// int main()
// {
//     products p("laptop",1);

//     warehouse w(sections(racks(&p,4),3));
//     w.warehouseinfo();
//     return 0;
// }