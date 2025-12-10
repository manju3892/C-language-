#include<stdio.h>
void main()
{
int n,remain,reverse=0,temp;
printf("enter n value");
scanf("%d",&n);
temp=n;
while(n!=0)
{
remain=n%10;
reverse=reverse*10+remain;
n=n/10;
}
if(temp==reverse)
{
printf("%d is a palindrome",temp);
}
else
{
printf("%d is not a palindrome");
}
}
