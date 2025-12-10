#include<stdio.h>
int main()
{
    char operation;
    int a,b;
    printf("enter your operation");
    scanf("%c",&operation);
    printf("enter a,b values");
    scanf("%d%d",&a,&b);
    switch(operation)
    {
    case '+':
        printf("addition is selected");
        printf("%d+%d=%d\n"a,b,a+b);
        break;
    case '-':
        printf("subtraction is selected");
        printf("%d-%d=%d\n",a,b,a-b);
        break;
    case '*':
        printf("multiplication is selected");
        printf("%d*%d=%d\n",a,b,a*b);
        break;
    case '/':
        printf("division is selected");
        printf("%d/%d=%d\n",a,b,a/b);
        break;
    default:
        printf("please select right operation");
        return 0;
    }
}


