#include<stdio.h>
void main()
{
int x,y;
float a,b;
scanf("%d%d",&x,&y);
scanf("%f%f",&a,&b);
printf("integer sum = %d\n",x+y);
printf("integer difference = %d\n",x-y);
printf("float sum =%.2f\n",a+b);
printf("float difference = %.2f\n",a-b);
}