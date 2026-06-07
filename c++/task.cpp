#include <iostream>
using namespace std;
#include <cstring>
class person
{
	public:
		string name;
		int age;
		void displayinfo()
		{
			cout<<"name :"<<name<<endl;
			cout<<"age :"<<age<<endl;
		}
};
class student:public person
{
	public:
		int rollnumber;
	void displaystudent()
	{
		displayinfo();
		cout<<"roll number :"<<rollnumber<<endl;
	}
};

class vehicle
{
	public:
		string brand;
		double speed;
	void showvehicle()
    {
    	cout<<"BRAND :"<<brand<<endl;
    	cout<<"SPEED :"<<speed<<endl;
	}
};
class car:public vehicle
{
 public:
 string fueltype;
 void showcardetails()
 {
   showvehicle();
   cout<<"FUEL TYPE :"<<fueltype<<endl;
 }	
};
class employee{
public:
int id;
int salary;
void showEmployee(){ cout<<id<<" "<<salary<<endl; }
};

class manager:public employee{
public:
int bonus;
void showManager(){ cout<<salary+bonus<<endl; }
};

class shape{
public:
float r;
};

class circle:public shape{
public:
void area(){ cout<<3.14*r*r<<endl; }
};

class writer{
public:
void write(){ cout<<"writing"<<endl; }
};

class speaker{
public:
void speak(){ cout<<"speaking"<<endl; }
};

class author:public writer,public speaker{};

class driver{
public:
void drive(){ cout<<"driving"<<endl; }
};

class mechanic{
public:
void repair(){ cout<<"repairing"<<endl; }
};

class technician:public driver,public mechanic{};

class human{
public:
string nm;
};

class emp:public human{
public:
int pay;
};

class developer:public emp{
public:
string lang;
void showDev(){ cout<<nm<<" "<<pay<<" "<<lang<<endl; }
};

class appliance{
public:
void power(){ cout<<"power on"<<endl; }
};

class washingMachine:public appliance{
public:
void wash(){ cout<<"washing"<<endl; }
};

class smartWashingMachine:public washingMachine{
public:
void smart(){ cout<<"wifi control"<<endl; }
};

class account{
public:
int acc;
void showAccount(){ cout<<acc<<endl; }
};

class savings:public account{
public:
void calculateInterest(){ cout<<"interest"<<endl; }
};

class current:public account{
public:
void calculateOverdraft(){ cout<<"overdraft"<<endl; }
};

class media{
public:
void play(){ cout<<"play media"<<endl; }
};

class book:public media{
public:
void read(){ cout<<"reading"<<endl; }
};

class video:public media{
public:
void watch(){ cout<<"watching"<<endl; }
};

class audio:public media{
public:
void listen(){ cout<<"listening"<<endl; }
};

class university{
public:
void showUni(){ cout<<"university"<<endl; }
};

class faculty:public university{
public:
void showFaculty(){ cout<<"faculty"<<endl; }
};

class administration{
public:
void showAdmin(){ cout<<"admin"<<endl; }
};

class hod:public faculty,public administration{
public:
void showHod(){ cout<<"hod"<<endl; }
};

class device{
public:
void start(){ cout<<"device start"<<endl; }
};

class computer:public device{};
class network:public device{};
class server:public computer,public network{};

class base{
public:
int a=1;
protected:
int b=2;
private:
int c=3;
};

class pubDer:public base{
public:
void show(){ cout<<a<<" "<<b<<endl; }
};

class proDer:protected base{
public:
void show(){ cout<<a<<" "<<b<<endl; }
};

class priDer:private base{
public:
void show(){ cout<<a<<" "<<b<<endl; }
};

class bankAccount{
public:
int money;
};

class savingAccount:private bankAccount{
public:
void test(){ money=100; cout<<money<<endl; }
};

class machine{
public:
void run(){ cout<<"machine"<<endl; }
};

class printer:public machine{};
class scanner:public machine{};
class teachingAssistant:public printer,public scanner{};

class device2{
public:
void show(){ cout<<"device"<<endl; }
};

class camera:virtual public device2{};
class phone:virtual public device2{};
class smartPhone:public camera,public phone{};

int main()
{
	//TASK 1
	student s;
	s.name="moawiz";
	s.age=20;
	s.rollnumber=1;
	s.displaystudent();
	
	//TASK 2
	car c;
	c.brand="toyota";
	c.speed=120.5;
	c.fueltype="petrol";
	c.showvehicle();
     // Task 3
manager m;
m.id=1;
m.salary=5000;
m.bonus=1000;
m.showEmployee();
m.showManager();

// Task 4
circle cr;
cr.r=5;
cr.area();

// Task 5
author a;
a.write();
a.speak();

// Task 6
technician t;
t.drive();
t.repair();

// Task 7
developer d;
d.nm="ahmed";
d.pay=8000;
d.lang="cpp";
d.showDev();

// Task 8
smartWashingMachine sw;
sw.power();
sw.wash();
sw.smart();

// Task 9
savings s1;
s1.acc=111;
s1.showAccount();
s1.calculateInterest();

// Task 10
current c1;
c1.acc=222;
c1.showAccount();
c1.calculateOverdraft();

// Task 11
book b;
b.play();
b.read();

video v;
v.play();
v.watch();

audio au;
au.play();
au.listen();

// Task 12
hod h;
h.showUni();
h.showFaculty();
h.showAdmin();
h.showHod();

// Task 13
pubDer p;
p.show();

proDer pr;
pr.show();

priDer pv;
pv.show();

// Task 14
savingAccount sa;
sa.test();

// Task 15
smartPhone sp;
sp.show();
	return 0;
}
