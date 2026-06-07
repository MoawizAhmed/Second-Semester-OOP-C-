#include <iostream>
using namespace std;
// class book
// {
// private:
//  const int ID;
//  string title;
//  string author;
//  public:
//  bool availabilitystatus;
//   static int totalbooks;
//  book(string name,string author,bool availailitystatus):ID(totalbooks)
//  {
//   this->title=title;
//   this->author=author;
//   totalbooks++;
//   this->availabilitystatus=availabilitystatus;
//  }
//  book():ID(totalbooks++)
//  {
//     title="";
//     author="";
//     totalbooks++;
//     availabilitystatus=1;
//  }
//  void setbookname(string name)
//  {
//      title=name;
//  }
//  void setauthor(string name)
//  {
//     author=name;
//  }
//  void setavailabilitystatus(bool a)
//  {
// availabilitystatus=a;
//  }
 
// };
//  int book::totalbooks=0;
// class library
// {
//  private:
//  book *books;
//  static int i;
//  public:
//   library()
//   {
//     cout<<"------Library Open!-----"<<endl;
//   }

//   void addbook(string name,string author)
//   {
//     books=new book;
//     books[i].setauthor(author);
//     books[i].setbookname(name);
//     if(i<10)
//     {
//     i++;
//     }
//     else
//     {
//         cout<<"No storage!"<<endl;
//     }
//   }
//   void borrowbook(int id)
//   {
//     if (id<=i)
//     {
//    if (books[id].availabilitystatus==1)
//    {
//     books[id].setavailabilitystatus(0);
//     books[0].totalbooks--;
//    }
//    else
//    {
//     cout<<"not available"<<endl;
//    }
//    }
//    else
//    {
//     cout<<"book does not exists"<<endl;
//    }
//   }
//   void returnbook()
//   {
//     int id;
//    cout<<"Enter the Id of the book you want to return: "<<endl;
//    cin>>id;
//    if (books[id].availabilitystatus==0)
//    {
//     books[id].setavailabilitystatus(1);
//     books[0].totalbooks++;
//    }
//   }
//    void displaynumberofbooks()
//    {
//         cout<<"Number of books: "<<books[0].totalbooks<<endl;
//    }
// };
// int library::i=0;
// int main()
// {
//  library l;
//  l.addbook("Harry potter","moawiz ahmed");
//  l.displaynumberofbooks();
//     return 0; 
// }
// 
// class teammembers
// {
//  protected:
//  const string name;
//  const int id;
//  public:
//  static int totalteammembers;
//  teammembers(string name,int id):name(name),id(++totalteammembers)
//  {}
//   teammembers():name(""),id(++totalteammembers)
//   {
//   }
//  virtual void displayteammember()
//   {
//     cout<<"NAME : "<<name<<endl;
//     cout<<"ID : "<<id<<endl;
//   }
// };
// int teammembers::totalteammembers=0;
// class drivers:public teammembers
// {
//   private:
//   int carnumber;
//   int racewins;
//   public:
//   drivers(string name,int carnumber,int racewins):teammembers(name,totalteammembers)
//   {
//    this->carnumber=carnumber;
//    this->racewins=racewins;
//   }
//   drivers():teammembers("",0)
//   {
//     carnumber=0;
//     racewins=0;
//   }
//   void setcarnum(int num)
//   {
//     carnumber=num;
//   }
//   void setracewins(int s)
//   {
//     racewins=s;
//   }
//   void displayteammember()
//   {
//     cout<<"Name: "<<name<<endl;
//     cout<<"ID : "<<id<<endl;
//     cout<<"Car no : "<<carnumber<<endl;
//     cout<<"Race wins : "<<racewins<<endl;
//   }
// };
// class engineers:public teammembers
// {
//   private:
//   string specialization;
//   int yearsofexperience;
//   public:
//  engineers(string name,int year,string spe):teammembers(name,totalteammembers)
//   {
//    specialization=spe;
//    yearsofexperience=year;
//   }
//   engineers():teammembers("",0)
//   {
//     yearsofexperience=0;
//     specialization="";
//   }
//   void setexp(int num)
//   {
//     yearsofexperience=num;
//   }
//   void setspe(string s)
//   {
//     specialization=s;
//   }
//   void displayteammember()
//   {
//     cout<<"Name: "<<name<<endl;
//     cout<<"ID : "<<id<<endl;
//     cout<<"Specialization : "<<specialization<<endl;
//     cout<<"Years of experience : "<<yearsofexperience<<endl;
//   }
// };
// int main()
// {
//     teammembers *t[2];
//     t[0]=new drivers("moawiz ahmed",1234,67);
//     t[1]=new engineers("Ali",12,"nigag");
//     t[0]->displayteammember();
//     t[1]->displayteammember();
//     int i=2;
//     delete t[0];
//     delete t[1];
//   return 0;
// }
class user;
class comments
{
 private:
 int commentid;
 string content;
  user author;
 public:
 comments(int id,string cont,user aut):commentid(id),content(cont),author(aut)
 {}
 comments(){}
 void setcomid(int id)
 {
    commentid=id;
 }
 void setcontent(string n)
 {
    content=n;
 }
 void setaut(user aut)
 {
    author=aut;
 }
};
class posts
{
    private:
    int postid;
    string content;
   comments *comment;
    int k;
    public:
    posts(int id,string cont)
    {
     postid=id;
     content=cont;
     comment=new comments[10];
     k=0;
    }
     void addcomment(int id,string n,user aut)
     {
      comment[k]= comments(id,n,aut);
     }
};
class user
{
 private:
const int userid;
 string name;
 string *posts;
 int currentposts;
 static int totalusers;
 public:
 user(string name,int n):userid(++totalusers)
 {
  this->name=name;
  posts=new string[n];
  currentposts=0;
 }
 user(const user &b):name(b.name),userid(b.userid),currentposts(b.currentposts),posts(b.posts)
 {
 }
 user():userid(++totalusers)
 {
    name="";
    currentposts=0;
 }
 void setname(string n){
    name=n;
 }
 void addpost(string n)
 {
    posts[currentposts]=n;
    currentposts++;
 }
 void showuserdetails()
 {
    cout<<"Name : "<<name<<endl;
    cout<<"ID : "<<userid<<endl;
    cout<<"---POSTS--"<<endl;
    int j;
    for (j = 0; j < currentposts; j++)
    {
        cout<<posts[j]<<endl;
    }
 }

};

int user::totalusers=0;