#include <iostream>
using namespace std;
#include <cstring>
class movie
{
private:
string title;
const string code;
char *director;
string genre;
static int moviecount;
public:
 movie(string title,string code,const char* dir,string genre):code(code)
 {
    this->title=title;
     this->genre=genre;
    director=new char[30];
    moviecount++;
    strcpy(director,dir);
 }

 ~movie()
 {
    delete[] director;
    moviecount--;
 }

 movie(const movie &b):code(b.code)
 {
    title=b.title;
    genre=b.genre;
    director=new char[30];
    strcpy(director,b.director);
    moviecount++;

 }
 void settitle(string title)
 {
   this->title=title;
 }
 void setdirector(char* dir)
 {
    delete[] director;  
    director=new char[30];
    strcpy(director,dir);
 }
 void setgenre(string genre)
 {
    this->genre=genre;
 }
 void getter()
 {
    cout<<"TITLE: "<<title  <<endl;
    cout<<"CODE: "<<code  <<endl;
    cout<<"DIRECTOR: "<<director  <<endl;
    cout<<"GENRE: "<<genre  <<endl;
 }
 static int getcount()
{
    return moviecount;
}
};
int movie::moviecount=0;
int main()
{
  int n;
  int i;
  cout<<"Enter the number of movies you want to enter:\n";
  cin>>n;
  movie** arr=new movie*[n];
  for ( i = 0; i < n; i++)
  {
    string name,code,director,genre;
    cout<<"Enter the name of the movie:\n";
    cin>>name;
    cout<<"Enter the unique code of the movie\n";
    cin>>code;
    cout<<"Enter the director of the movie\n";
    cin>>director;
    cout<<"Enter the genre of the movie\n";
    cin>>genre;
    arr[i]=new movie(name,code,director.c_str(),genre);
  }
  

  

    return 0;
}