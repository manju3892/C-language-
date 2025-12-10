#include<stdio.h>
void main()
{
int a[100],n,search,i,found=0;
scanf("%d",&n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
scanf("%d",&search);
for(i=0;i<n;i++)
{
if(search==a[i])
found=1;break;
}
if(found==1)
printf("%d is found at position",search);
else
printf("%d is not found",search);
}