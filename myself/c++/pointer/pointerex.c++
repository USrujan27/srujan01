/*
#include<iostream>
using namespace std;
int main()
{
int a=10;
int* p=&a;
printf("address of is a is%d\n",&a);
printf("address of is a is%d\n",p);
printf("vaule of is a is%d\n",a);
printf("vaule of is a is%d\n",*p);
}
*/
#include<iostream>
using namespace std;
int main()
{
    int a=10;
    int *p=&a;
    printf("size of the int is %d \n",sizeof(int));
    printf("address = %d and value =%d \n",p,*p);
    printf("address of p+1 is %d and valule of *p+1 is %d",p+1,*p+1);
    char *p0;
    p0=(char*)p;
    printf("size of a char is %d \n",sizeof(char));
    printf("address = %d and vaule is %d \n",p0,*p0);
    printf("address of p0+1 is %d and vaule of *p0+1 is %d",p0+1,*p0+1);
    
}
