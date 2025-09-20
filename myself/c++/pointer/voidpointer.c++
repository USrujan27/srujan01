#include<iostream>
using namespace std;
int main()
{
    int a=1025;
    int *p=&a;
    printf("size of a int is %d \n",sizeof(int));
    printf("address is %d and vaule is %d\n",p,*p);
    void *p0=p;
    printf("address is %d\n",p0);
    printf("address is %d and vaule is %d\n",p0,*p0);//coz *p0 v will get error
    printf("address is %d and vaule is %d \n",p0+1,*p0+1);//coz fo *p0+1 v will get error
}