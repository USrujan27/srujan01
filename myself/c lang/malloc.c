#include<stdio.h>
#include<stdlib.h>
int main ()
{
    int n,i;
    printf("enter noof element u hav:");
    scanf("%d",&n);
    int *p=(int*)malloc(n*sizeof(int));
    if (p==NULL)
    {
        printf("no memory");
    }
    for(i=0;i<n;i++)
    {
        printf("enter %d element:\n",i+1);
        scanf("%d",p+i);
    }
    for ( i = 0; i < n; i++)
    {
        printf("ur %d element:%d\n",i+1,*p+i);
    }
    return 0;
}
