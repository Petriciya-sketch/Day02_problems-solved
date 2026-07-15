#include<stdio.h>
#include<conio.h>
int main()
{
int n,i=1;
clrscr();
printf("Enter n:");
scanf("%d",&n);
printf("Table of %d\n",n);
print:
printf("%d * %d = %d\n",n,i,n*i);
i++;
if(i<=10)
goto print;
getch();
return 0;
}