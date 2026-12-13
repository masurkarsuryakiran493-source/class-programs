#include<stdio.h>
int main()
{
int r;
float area,circum;
printf("enter the values for radius\n");
scanf("%d",&r);
area=3.14*r*r;
circum=2*3.14*r;
printf("the area is %0.2f\n",area);
printf("the circumference is %0.2f\n",circum);
return 0;
}
