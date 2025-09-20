#include<iostream>
using namespace std;
int main ()
{
    int x =5;
    int* p=&x;
    int** p_p=&p;
    int*** pp_p=&p_p;
    cout<<p<<"\n";
    cout<<*p<<"\n";
    cout<<p_p<<"\n";
    cout<<**p_p<<"\n";
    cout<<*pp_p<<"\n";
    cout<<***pp_p<<"\n";
    /*
    cout<<p;
    cout<<*p;
    cout<<*p_p;
    cout<<**p_p;
    cout<<**pp_p;
    cout<<***pp_p;
    */
    
    
}