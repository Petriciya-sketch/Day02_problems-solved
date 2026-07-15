#include<stdio.h>
#include<conio.h>
enum day{Sun=1,MON,TUE,WED,THU,FRI,SAT};
int main()
{
enum day today=WED;
clrscr();
switch(today)
{
case 1:
printf("Sunday");
break;
case 2:
printf("Monday");
break;
case 3:
printf("Tuesday");
break;
case 4:
printf("Wednesday");
break;
case 5:
printf("Thursday");
break;
case 6:
printf("Friday");
break;
case 7:
printf("Saturday");
break;
default:
printf("Invalid");
}
getch();
return 0;
}

