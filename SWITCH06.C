#include<stdio.h>
#include<conio.h>
int main()
{
int unit;
clrscr();
printf("Enter the units:");
scanf("%d",&unit);
switch(unit>=0 && unit<=200?1:unit>=201 && unit<=500?2:3)
{
case 1:
printf("Amount = %d",unit*3);
break;
case 2:
printf("Amount = %d",unit*4);
break;
case 3:
printf("Amount = %d",unit*8);
break;
default:
printf("Amount=%d",unit*10);
}
getch();
return 0;
}