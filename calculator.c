#include<stdio.h>
int main()
{
  int num1,num2;
  int choice;
  int result;

printf("enter the first number:");
scanf("%d",&num1);

printf("enter the second number:");
scanf("%d",&num2);

printf("\nchoose operation:\n");
printf("1.addition\n");
printf("2.subtraction\n");
printf("3.multiplication\n");
printf("4.division\n");
printf("enter your choice(1-4):");
scanf("%d",&choice);

if(choice == 1)
{
result=num1+num2;
printf("result=%d",result);
}
else if(choice == 2)
{
result=num1-num2;
printf("result=%d",result);
}
else if(choice == 3)
{
result=num1*num2;
printf("result=%d",result);
}
else if(choice == 4)
{
result=num1/num2;
printf("result=%d",result);
}
else
{
printf("invalid choice!");
}
return 0;
}
