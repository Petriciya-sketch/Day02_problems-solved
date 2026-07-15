#include<stdio.h>
#include<conio.h>
int main()
{
char c;
clrscr();
printf("Enter a character:");
scanf("%c",&c);
if(isupper(c))
{
printf("Its an uppercase");
}
else
{
printf("Its an lowercase");
}
getch();
return 0;
}