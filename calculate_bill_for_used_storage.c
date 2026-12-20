#include<stdio.h>
void main()
{
  float storage, bill;
  printf("enter the value for storage: ");
  scanf("%f",&storage);
  if(storage<=200)
{
bill=storage*0.80;
}
  else if(storage<=300)
{
bill=(200*0.80)+((storage-200)*0.9);
}
  else
{
bill=(200*0.80)+(100*0.9)+((storage-300)*1.0);
}
  bill=bill+100;
  if(bill>400)
{
bill=bill+(bill*0.15);
}
  printf("the amount payable=%f\n",bill);
}
