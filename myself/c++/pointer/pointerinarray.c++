#include<iostream>
using namespace std;
int main()
{
//address = &a[i] or (a+1)
//vaule = a[i] or *(a+1)
int a[5]={2,5,6,4,7};
for (int i = 0; i < 5; i++)
{
    cout<<"address = "<<&a[i]<<"\n";
    cout<<"address = "<<a+i<<"\n";
    cout<<"vaule = "<<a[i]<<"\n";
    cout<<"vaule = "<<*(a+i)<<"\n";
    cout<<a<<"\n";
}

}
