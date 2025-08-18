#include <stdio.h>
int main ()
{
float gross_sales, discount, net_sales;
printf(" Enter gross Sales\n", gross_sales);
scanf("%f", &gross_sales);

if (gross_sales>20000)
{
discount= gross_sales*0.15 ;}
else if (gross_sales>10000)
{ discount= gross_sales*0.10 ;}
else
{ discount= gross_sales*0.05 ;}

net_sales=gross_sales-discount ;

printf("Net sales is %f", net_sales);


}
