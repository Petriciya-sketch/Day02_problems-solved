#include<stdio.h>
#include<conio.h>
int main()
{
int n;
clrscr();

scanf("%d",&n);
switch(n % 7 == 0)
{
case 1:
printf("Multiple of 7",&n);
break;
default:
printf("Not Multiple of 7");
}
getch();
return 0;
}