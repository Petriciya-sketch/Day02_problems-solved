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
else if(isdigit(c))
{
printf("Its a digit");
}
else
{
printf("Its a special character");
}
getch();
return 0;
}