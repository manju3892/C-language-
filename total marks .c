#include<stdio.h>
void main()
{
int total,a,b,c,d,e;
float average;
scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);
printf("maths = %d\n",a);
printf("social = %d\n",b);printf("science = %d\n",c);
printf("biology = %d\n",d);printf("englishq  = %d\n",e);
total = a+b+c+d+e;
average = total/6;
printf("%d\n",total);
printf("%f",average);
}