#include<stdio.h>
int a,b,c;
void input()
{
printf("enter two number: ");
scanf("%d %d",&a,&b);
}

void add()
{
    input();
    c=a+b;
    printf("sum: %d",c);
}

void sub()
{
    input();
    c=(a>b)?a-b:b-a;
    printf("sub: %d",c);
}

void mult()
{
    input();
    c=a*b;
    printf("mult: %d",c);
}

int main()
{
    int op;
    do
    {
        printf("1. Addition\n");
        printf("2. Subtraction\n");
        printf("3. Multiplication\n");
        printf("4. Exit\n");
        printf("Choose an operation: ");
        scanf("%d", &op);

        switch (op)
        {
        case 1:
        add();
        break;
        case 2:
        sub();
        break;
        case 3:
        mult();
        break;
        case 4:
        printf("exited from program.\n");
        default:
        printf("Invalid choice. Try again.\n");
            break;
        }
    }while (op!=4);
    return 0;
}