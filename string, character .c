#include<stdio.h>
void main()
{
char c;
char str[10];
char sequence[20];
scanf("%c",&c);
scanf("%s",str);
scanf(" %[^\n]",sequence);
printf("%c\n",c);
printf("%s\n",str);
printf("%s\n",sequence);
}