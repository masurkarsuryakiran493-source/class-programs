#include<stdio.h>
#include<string.h>
struct employee
{
int emp_no;
char empname[50];
int age;
float emp_sal;
};

void main()
{
struct employee emp1;
printf("Enter employee number:");
scanf("%d", &emp1.emp_no);

printf("Enter employee name:");
scanf("%s", emp1.empname);

printf("Enter employee age:");
scanf("%d", &emp1.age);

printf("Enter employee Salary:");
scanf("%f", &emp1.emp_sal);

printf("Employee number = %d\n", emp1.emp_no);
printf("Employee name = %s\n", emp1.empname);
printf("Employee Age = %d\n", emp1.age);
printf("Employee Salary = %f\n", emp1.emp_sal);
}
