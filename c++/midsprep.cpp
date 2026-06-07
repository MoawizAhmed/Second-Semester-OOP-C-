//TILL LAB 3:
#include <iostream>
using namespace std;
// int main()
// {
//   int *arr=new int[7];
//   int i;
//   for ( i = 0; i < 7; i++)
//   {
//     cout<<"Enter for day "<<i<<endl;
//     cin>>arr[i];
//   }
//   int total=0;
//   for ( i = 0; i < 7; i++)
//   {
//     total+=arr[i];
//   }
//   cout<<"The total expense is : "<<total<<endl;
//   delete arr;
//     return 0;
// }
// int main()
// {
//   int **arr=new int*[3];
//   int i;
//   int j;
//   for ( i = 0; i < 3; i++)
//   {
//     arr[i]=new int[3];
//   }
  
//   for ( i = 0; i < 3; i++)
//   {
//     for (j = 0; j < 3; j++)
//     {
//         cout<<"Enter the value of "<<i<<j<<endl;
//         cin>>arr[i][j];
//     }
//   }
//   for ( i = 0; i < 3; i++)
//   {
//     for (j = 0; j < 3; j++)
//     {
//         cout<<"Enter the value of "<<i<<j<<"is" <<arr[i][j]<< endl;
//     }
//   }
//   for ( i = 0; i < 3; i++)
//   {
//     delete arr[i];
//   }
//   delete arr;


//     return 0;
// }
// struct employee
// {
//     int id;
//     double salary;
// };
// int main()
// {
//    employee *e=new employee;
//    cout<<"Enter the id of the employee: "<<endl;
//    cin>>e->id;
//    cout<<"Enter the salary of the employee"<<endl;
//    cin>>e->salary;
//    cout<<"EMP ID: "<<e->id<<endl;
//    cout<<"EMP Salary: "<<e->salary<<endl;

//    delete e;
//     return 0;
// }
// class bankaccount
// {
//  private:
//    int accountnumber;
//    string accountholdername;
//    double balance;
//    public:
//    bankaccount(int accountnumber,string accountholdername,double balance)
//    {
//    this->accountholdername=accountholdername;
//    this->accountnumber=accountnumber;
//    this->balance=balance;
//    }
//    bankaccount()
//    {
//     accountholdername="unknown";
//     accountnumber=0;
//     balance=0;
//    }
//    void setaccname(string accountholdername)
//    { 
//     this->accountholdername=accountholdername;
//    }
//    void setaccnum(int accountnumber)
//    { 
//     this->accountnumber=accountnumber;
//    }
//    void setaccbal(double balance)
//    { 
//     this->balance=balance;
//    }

// };
// class book
// {
//  private:
//  int bookID;
//  string title;
//  bool availability;
//  public:
//  book(int bookID,string title,bool availability)
//  {
//   this->bookID=bookID;
//   this->title=title;
//   this->availability=availability;
//  }
//  book(){}
//  void setbookid(int bookID)
//  {
//     this->bookID=bookID;
//  }
//  void settitle(string title)
//  {
//     this->title=title;
//  }
//  void setavailability(bool availability)
//  {
//  this->availability=availability;
//  }
//  void displaydetails()
//  {
//     cout<<"BOOK ID: "<<bookID<<endl;
//     cout<<"BOOK TITLE: "<<title<<endl;
//     cout<<"availability: "<<availability<<endl;
//  }
//  void issue()
//  {
//     if (availability==1)
//     {
//         cout<<"Book Issued"<<endl;
//     }
//     else
//     {
//         cout<<"Book is not available"<<endl;
//     }
//  }
// };
// int main()
// {
//   book b(1,"Harry Potter",0);
//   b.displaydetails();
//   b.issue();

//     return 0;
// }
// class book
// {
// private:
//  int bookID;
//  string title;
//  string author;
//  public:
//  book(int bookID,string title,string author)
//  {
//   this->bookID=bookID;
//   this->author=author;
//   this->title=title;
//  }
//  book(){}
//  book(const book &b)
//  {
//     bookID=b.bookID;
//     title=b.title;
//     author=b.author;
//  }
//  ~book();
// };