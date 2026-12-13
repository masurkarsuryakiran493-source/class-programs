#include<stdio.h>
int main()
{
int a,b,sum,diff,mul,div;
printf("enter the values for a,b\n");
scanf("%d%d",&a,&b);
sum=a+b;
diff=a-b;
mul=a*b;
div=a/b;
printf("the sum %d\n,diff%d\n,mul%d\n,div%d\n",sum,diff,mul,div);
return 0;
}
