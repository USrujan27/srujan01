#include<stdio.h>
#include<stdlib.h>
int main ()
{
    int n,i,*p;
    printf("enter noof element u hav:");
    scanf("%d",&n);
    p=(int*)calloc(n,sizeof(int));
    if(p==NULL)
    {
        printf("no memory");
    }
    for(i=0;i<n;i++)
    {
        printf("entre %d element:\n",i+1);
        scanf("%d",p+1);
    }
    for(i=0;i<n;i++)
    {
        printf("ur %d element is:%d\n",i+1,*p+1);
    }
    return 0;
}