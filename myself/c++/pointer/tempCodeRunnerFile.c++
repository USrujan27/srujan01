#include<iostream>
using namespace std;
void add_5(int* a,int size)
{
    
    for (int i = 0; i <size; i++)
    {
        *(a+i)=5+ *(a+i);
    }
    cout<<"adding 5 to element in array:";
    for ( i = 0; i < size; i++)
    {
        cout<<"\n"<<*(a+i);
    }
    
}
int main()
{
    int size;
    cout<<"enter ur size of array:\n";
    cin>>size;
    int a[size];
    int i;
    cout<<"enter ur array:";
    for ( i = 0; i < size; i++)
    {
        cin>>*(a+i);
    }
    add_5(a,size);

}