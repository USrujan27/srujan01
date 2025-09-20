#include<stdio.h>
struct student
{
    char name[20];
    int roll;
    float cgpa;
};

int main()
{
    /*int x=10;
    int *p=&x; //example of pointer
    printf("%d",*p);*/
    struct student s1={"srujan",363,8.2};
    struct student *p;
    p=&s1;
    //u can also store *p=&s1;
    printf("%s\n%d\n%.2f\n",s1.name,s1.roll,s1.cgpa);
    printf("%s\n%d\n%.2f\n",(*p).name,(*p).roll,(*p).cgpa);
    //printf("%s\n%d\n%.2f\n",(*p).name,(*p).roll,(*p).cgpa); and printf("%s\n%d\n%.2f\n",p->name,p->roll,p->cgpa); both r same.
}
