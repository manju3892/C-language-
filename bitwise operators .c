#include<stdio.h>
void main()
{
int a,b;
scanf("%d%d",&a,&b);
printf("and = %d\n",a&b);
printf("or = %d\n",a|b);
printf("light = %d\n",a<<1);
printf("right = %d\n",a>>1);
printf("exclusive or = %d",a^b);
}