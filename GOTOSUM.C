#include<stdio.h>
#include<conio.h>
int main()
{
int n,i=1,sum=0;
clrscr();
printf("Enter n:");
scanf("%d",&n);
calculate:
sum+=i;
i++;
if(i<=n)
goto calculate;
printf("Sum of %d is %d",n,sum );
getch();
return 0;
}
