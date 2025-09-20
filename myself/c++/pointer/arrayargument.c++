/*
#include<iostream>
using namespace std;
int sumoftheelements(int* a)
{   
    int sum=0;
    
    for(int i =0;i<size;i++)
    {
        sum=sum +*(a+i);//explain this line chat gpt
    }
    return sum;
}
int main ()
{   
    int a[5]={1,2,3,4,5};
    int size = sizeof(a)/sizeof(a[0]);
    int total = sumoftheelements(a);
    cout<<"sum of the element is "<<total;
    return 0;
}
*/
#include<iostream>
using namespace std;
void Double(int* a,int size)
{   
    int sum=0;
    
    for(int i =0;i<size;i++)
    {
        a[i]=2*a[i];
    }
    
}
int main ()
{   
    int a[5]={1,2,3,4,5};
    int size = sizeof(a)/sizeof(a[0]);
     Double(a,size);
for(int i =0;i<size;i++)
{
    cout<<a[i]<<"\n";
}    return 0;
}