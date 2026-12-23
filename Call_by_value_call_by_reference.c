#include <stdio.h>
void swapByValue(int a, int b);          
void swapByReference(int *a, int *b); 
int main()
{
int x = 10, y = 20;
printf("Before: %d %d\n", x, y);
swapByValue(x, y);                    
printf("After call by value: %d %d\n", x, y);
swapByReference(&x, &y);             
printf("After call by reference: %d %d\n", x, y);
return 0;
}
void swapByValue(int a, int b)
{
int temp = a;
a = b;
b = temp;
}
void swapByReference(int *a, int *b)
{
int temp = *a;
*a = *b;
*b = temp;
}
