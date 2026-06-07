#include <iostream>
using namespace std;
#include <cstring>
#include <climits>

int squaree(int *n)
{
  return (*n)*(*n);
}

struct book
{
   string title;
   string author;
   int price;
};

int main()
{
    //TASK 1

    int a=5;
    int *b=&a;
    cout<<a<<endl;
    cout<<b<<endl;
    cout<<*b;
    //TASK 2

    int c=3;
    int *d=&c;
    *d=4;
    cout<<c<<endl;

    //TASK 3

    int e=4;
   int result=squaree(&e);
   cout<<result<<endl;

    // TASK 4

     int * f=new int;
     cout<<"Enter a value: "<<endl;
     cin>>*f;
     cout<<*f<<endl;
     delete f;

    // TASK 5
   int n=4;
   int *arr=new int[n];
   int i,j;
    cout<<"Enter "<<n<<" values"<<endl;
   for ( i = 0; i < n; i++)
   {
    cin>>arr[i];
   }
   int maximum=INT_MIN;
   int minimum=INT_MAX;
   for ( i = 0; i < n; i++)
   {
     if (arr[i]>maximum)
     {
        maximum=arr[i];
     }
     if (arr[i]<minimum)
     {
        minimum=arr[i];
     }
   }
   cout<<"MAXIMUM: "<<maximum<<endl;   
   cout<<"MINIMUM: "<<minimum<<endl;   
   delete[] arr;
    // TASK 6

    book b1;
    cout<<"Enter the title of the book:"<<endl;
    cin>>b1.title;
    cout<<"Enter the author of the book:"<<endl;
    cin>>b1.author;
    cout<<"Enter the price of the book:"<<endl;
    cin>>b1.price;
    cout<<b1.title<<endl;
    cout<<b1.author<<endl;
    cout<<b1.price<<endl;



    return 0;
}