#include<stdio.h>
#include<conio.h>
int main()
{
int a,b,c;
clrscr();
printf("Enter 3 numbers:");
scanf("%d%d%d",&a,&b,&c);
switch(a>b && a>c)
{
case 1:
printf("%d is greater",a);
break;
default:
printf("%d is greater",b>c?b:c);
}
getch();
return 0;
}