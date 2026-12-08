#include<stdio.h>

void read_matrix(int mat[50][50], int rows, int cols);
void print_matrix(int mat[50][50], int rows, int cols);
void compute_matrix(int a[50][50],int b[50][50],int c[50][50], int m, int n, int q);

int main()
{
  int a[50][50], b[50][50], c[50][50];
int m,n,p,q;

printf("enter the order of matrix A\n");
scanf("%d%d", &m, &n);

printf("enter the order of matrix B\n");
scanf("%d%d", &p, &q);

if(n!=p)
{
printf("matrix multiplication not possible\n");
}
else
{
printf("enter the elements of matrix A\n");
read_matrix(a,m,n);
printf("matrix A is displayed as\n");
print_matrix(a,m,n);
printf("enter the elements of matrix B\n");
read_matrix(b,p,q);
printf("matrix B is displayed as\n");
print_matrix(b,p,q);
printf("\nmatrix multiplication\n");
compute_matrix(a,b,c,m,n,q);
printf("resultant matrix\n");
print_matrix(c,m,q);
}
return 0;
}
