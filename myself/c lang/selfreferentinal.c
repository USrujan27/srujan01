#include<stdio.h>
struct code 
{
    int data;
    struct code *p;
};
int main ()
{
    struct code n1,n2;
    n1.data=10;
    n2.data=20;
    n1.p=NULL;
    n2.p=NULL;
    n1.p=&n2;
    printf("code n1 data is:%d",n1.data);
    printf("code n2 date is:%d",n1.p->data);
}