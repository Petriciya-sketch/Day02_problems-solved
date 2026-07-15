#include<stdio.h>
#include<conio.h>
int main()
{
int n,i=1,fact=1;
clrscr();
printf("Enter n:");
scanf("%d",&n);
calculate:
fact*=i;
i++;
if(i<=n)
goto calculate;
printf("Factorial of %d is %d",n,fact);
getch();
return 0;
}