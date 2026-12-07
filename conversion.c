#include<stdio.h>
int main()
{
  int a,hour,minutes;
printf("enter the total records\n");
scanf("%d",&a);
hour=a/3600;
minutes=(a%3600)/60;
printf("hours=%d",hour);
printf("minutes=%d",minutes);
return 0;
} 
