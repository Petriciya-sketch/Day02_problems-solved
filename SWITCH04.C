#include<stdio.h>
#include<conio.h>
int main()
{
float a,r,l,b,h;
int choice;
clrscr();
printf("1.Area of square\n");
printf("2.Area of circle\n");
printf("3.Area of triangle\n");
printf("4.Area of rectengle\n");
printf("Enter your choice between (1-4):");
scanf("%d",&choice);
switch(choice)
{
case 1:
printf("Enter side of a square:");
scanf("%f",&a);
printf("Area of square = %f",a*a);
break;
case 2:
printf("Enter radius of a circle:");
scanf("%f",&r);
printf("Area of circle = %f",3.14*r*r);
break;
case 3:
printf("Enter l and b of a triangle:");
scanf("%f%f",&l,&b);
printf("Area of triangle = %f",l*b);
break;
case 4:
printf("Enter b and h  of a rectangle:");
scanf("%f%f",&b,&h);
printf("Area of rectangle = %f",0.5*b*h);
break;
default:
printf("Invalid choice");
}
getch();
return 0;
}













