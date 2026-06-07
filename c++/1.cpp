#include <iostream>
using namespace std;
class book
{
private:
string name;
string ISBN;
char* author;
string genre;
int count;
public:
void setname(string name)
{
  this->name=name;
} 
void setisbn(string isbn)
{
  this->ISBN=isbn;
} 
void setauthor(char* aut)
{
  this->author=aut;
}
void setngenre(string genre)
{
  this->genre=genre;
} 
void setcount(int count)
{
    this->count=count;
}
void getter()
{
    cout<<"NAME: "<<name<<endl;
    cout<<"ISBN: "<<ISBN<<endl;
    cout<<"AUTHOR: "<<author<<endl;
    cout<<"GENRE: "<<genre<<endl;
}
int seecount()
{
    return count;
}
void set(string name,string isbn,char* author,string genre)
{
    this->name=name;
    this->ISBN=isbn;
    this->author=author;
    this->genre=genre;
}
};
int main()
{
    int n;
    cout<<"Enter the number of books you want to add:"<<endl;
    cin>>n;
    book arr[n];
    int i;
         for ( i = 0; i < n; i++)
    {
        int count=0;
        int countt=0;
        arr[0].setcount(countt);
         while(count!=4)
         {
            cout<<"--------Entering new book------"<<endl;
            int choice;
            cout<<"\n1.NAME\n2.ISBN\n3.AUTHOR\n4.GENRE\n5.NO OF BOOKS "<<endl;
            cin>>choice;
                 switch (choice)
            {
            case 1:
                {
                    cout<<"Enter the name of the book:"<<endl;
                    string temp;
                    cin>>temp;
                    arr[i].setname(temp);
                    count++;
                }
                break;
            case 2:
                {
                    cout<<"Enter the ISBN of the book:"<<endl;
                    string temp;
                    cin>>temp;
                    arr[i].setisbn(temp);
                    count++;
                }
                break;
            case 3:
                {
                    cout<<"Enter the author of the book:"<<endl;
                    char* temp;
                    cin>>temp;
                    arr[i].setauthor(temp);
                    count++;
                }
                break;
            case 4:
                {
                    cout<<"Enter the genre of the book:"<<endl;
                    string temp;
                    cin>>temp;
                    arr[i].setngenre(temp);
                    count++;
                }
                break;
            case 5:
                {
                    cout<<"Number of books in library:"<<endl;
                   cout<<arr[0].seecount();          
                }
                break;
            
            default:
            {
                cout<<"invalid choice!";
            }
                break;
            }
         }
         countt++;
         arr[0].setcount(countt);
    }
    
    

     return 0;
}