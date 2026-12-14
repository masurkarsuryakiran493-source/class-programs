#include<stdio.h>
int main()
{
int a, hour, minutes;
printf("enter the total minutes\n");
scanf("%d",&a);
hour=a/60;
minutes=a%60;
printf("hours=%d",hour);
printf("minutes=%d",minutes);
  
return 0;
} 
