#include<stdio.h>
int main()
{
int base,exp,i;
long long result=1;
printf("enter base and exponent: ");
scanf("%d%d",&base,&exp);
for(i=1;i<=exp;i++)
result=result*base;
printf("%d^%d=%d||d\n",base,exp,result);
return 0;
}
  
