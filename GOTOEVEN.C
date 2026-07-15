#include<stdio.h>
#include<conio.h>
int main()
{
int n,i=2;
clrscr();
printf("Enter n:");
scanf("%d",&n);
print:
printf("%d\n",i);
i+=2;
if(i<=n)
goto print;
getch();
return 0;
}