#include<stdio.h>
#include<conio.h>
int main()
{
char c;
clrscr();
printf("Enter a character:");
scanf("%c",&c);
if(isalpha(c))
{
printf("Its an alphabet");
}
else
{
printf("Not an alphabet");
}
getch();
return 0;
}