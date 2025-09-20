#include<iostream>
using namespace std;
class Calculator
{
    public:
void add(int a,int b)
{
    cout<<a+b<<endl;
}
void add(double a,double b)
{
    cout<<a+b<<endl;
}
void add(string a,string b)
{
    cout<<a+b<<endl;
}
};
int main()
{
Calculator c1;
c1.add(2,5);
c1.add(4.5,5.7);
c1.add("hello","world");
return 0;
}