#include<stdio.h>
void main()
{
int a[100],i,n,large;
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
large=a[0];
for(i=0;i<n;i++)
{
if(a[i]>large)
large=a[i];
}
printf("large = %d",large);
}