/*
#include<iostream>
using namespace std;
void printarray(int* a,int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<"ur array is :\n"<<*(a+i)<<"\n";
        
    }
    
}
int main ()
{
    int size;
    cout<<"enter size of a array:\n";
    cin>>size;
    int a[size];
    int i;
    for ( i = 0; i < size; i++)
    {
        cout<<"enter array vaule:\n";
        cin>>*(a+i);
    }
    printarray(a,size);
   return 0; 
}
===========================================================
#include<iostream>
using namespace std;
void add_5(int* a,int size)
{
    
    for (int i = 0; i <size; i++)
    {
        *(a+i)=5+ *(a+i);
    }
    cout<<"adding 5 to element in array:";
    for (int i = 0; i < size; i++)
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

#include<iostream>
using namespace std;
void reversarray(int* a,int size)
{
    int* start= a;
    int* end=a+size-1;
    while (start < end)
    {
        int temp = *start;
        *start=*end;
        *end=temp;
        start++;
        end--;
    }
    cout << "Reversed array: ";
    for(int i = 0; i < size; i++) {
        cout << *(a + i) << " ";
    }
}
int main()
{
    int a[5]={1,2,3,4,5};
    int size =sizeof(a)/sizeof(a[0]);
    reversarray(a,size);
}

#include<iostream>
using namespace std;
int main()
{
    int a[5]={4,6,3,9,55};
    int max=*a;
    int size = sizeof(a)/sizeof(a[0]);
    for (int i = 1; i <size; i++)
    {
        if (max<*(a+i))
        {
            max=*(a+i);
        }
        
    }
    cout<<max;
}

#include<iostream>
using namespace std;
void sum(int* a,int size)
{   int sum1=0;
    for (int i = 0; i < size; i++)
    {
        sum1+=*(a+i);
    }
    cout<<sum1;
}
int main()
{
    int a[5]={1,2,3,4,5};
    int size=sizeof(a)/sizeof(a[0]);
    sum(a,size);
}

#include<iostream>
using namespace std;
int main()
{
    int a[5]={1,2,3,4,5};
    int size=sizeof(a)/sizeof(a[0]);
  
    for (int i = 0; i < size; i++)
    {
        (*(a+i))=2*(*(a+i));
    }
    for (int i = 0; i < size; i++)
    {
        cout<<*(a+i)<<" ";
    }
    
}
#include<iostream>
using namespace std;
int main()
{
    int a[10]={1,2,3,4,5,6,7,8,9,10};
    int even=0,odd=0;
    int size=sizeof(a)/sizeof(a[0]);
    for (int i = 0; i < size; i++)
    {
if (*(a+i)%2==0)
{
    even++;
}
else{
    odd++;
}
    }
    cout<<"even"<<even<<"\n odd"<<odd;
    return 0;
}
*/
#include<iostream>
using namespace std;
void print2d(int* a,int row,int col)
{
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout<<*(a[i][j])<<"/n";
        }
        
    }
    
}
int main()
{
    int a[2][3]={{1,2,4},{3,4,5}};
    int row=2,col=3;
    print2d(a,row,col);
}