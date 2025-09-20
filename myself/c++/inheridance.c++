#include<iostream>
using namespace std;
class Vehicle
{
protected:
string name;
int wheel;
};
class fourwheeler :public Vehicle
{
public:
int noofwheelinfour;
string type;
string model;
void getinfo(string n,string m,int w)
{
    name=n;
    model=m;
    noofwheelinfour=w;
}
void display()
{
    cout<<"name= "<<name<<"model= "<<model<<"noof wheel= "<<noofwheelinfour<<endl;
}
};
class twowheeler : public Vehicle
{
public:
int noofwheelintwo;
string model;
void getinfo( string n,string m,int w)
{
    name=n;
    model=m;
    noofwheelintwo=w;
}
void display()
{
cout<<"name= "<<name<<"model= "<<model<<"noof wheel= "<<noofwheelintwo<<endl;
}
};
int main() 
{
fourwheeler f1;
twowheeler t1;
f1.getinfo("srujan","bmw",4);
t1.getinfo("srujan","shine",2);
f1.display();
t1.display();
return 0;
}