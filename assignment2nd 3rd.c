#include <stdio.h>
int main()
{
float gross_salary, allowance, deduction, net_salary;
printf("Enter gross salary\n", gross_salary);
scanf("%f", &gross_salary);
if ( gross_salary>10000)
{
allowance=gross_salary*0.10;
deduction=gross_salary*0.03;
net_salary=gross_salary+allowance-deduction ;
printf("Net salary=%f", net_salary);}
else if ( gross_salary>5000)
{
allowance= gross_salary*0.07;
deduction= gross_salary*0.02;
net_salary= gross_salary+allowance-deduction;
printf("Net salary=%f", net_salary);
}
else
{
    allowance=gross_salary*0;
    deduction=gross_salary*0;
    net_salary= gross_salary+allowance-deduction;
    printf("Net salary=%f", net_salary);
}
return 0;
}
