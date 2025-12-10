#include<stdio.h>
void main()
{
char op;
int a,b;
scanf("%c",&op);
scanf("%d%d",&a,&b);
switch(op)
{
case '+':
printf("addition is selected sum =%d\n",a+b);
break;
case '-':
printf("subtraction is selected difference = %d\n",a-b);
break;
case'*':
printf("multiplication is selected = %d\n",a*b);
break;
case '/':
printf("division is selected = %d",a/b);
break;
default:
printf("you selected wrong option");
}}