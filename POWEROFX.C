#include<stdio.h>
#include<conio.h>
int main()
{
int n,x,power=1,i=1;
clrscr();
printf("Enter n:");
scanf("%d",&n);
printf("Enter x:");
scanf("%d",&x);
cal:
power=power*x;
printf("%d\n",power);
i++;
if(i<=n)
goto cal;
getch();
return 0;
}