#include<iostream>
using namespace std;
void Increment(int* p)
{
    *p=*p+1;
}
int main()
{
    int a=10;
    int* p =&a;
    Increment(p);
    cout<< "a = "<<a;
}