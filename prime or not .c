#include<stdio.h>
void main()
{
int num,i,count=0;
scanf("%d",&num);
for(i=0;i<=num;i++)
{
if(num%i==0)
count++;
}
if(count==2)
printf("%d is prime number",num);
else
printf("%d is not a prime number",num);
}
