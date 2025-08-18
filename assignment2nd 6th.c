#include <stdio.h>
int main()
{
float sub1, sub2, sub3, average ;
printf(" Enter marks in all three subjects\n ", sub1, sub2, sub3);
scanf("%f%f%f", &sub1, &sub2, &sub3);
printf("Total marks scored=%.2f\n", sub1+sub2+sub3);
average = (sub1+sub2+sub3)/3 ;
printf("Average marks scored=%.2f\n", average);
if ( sub1<35 || sub2<35 || sub3<35)
{printf(" You have failed\n");}
else if (average>=70)
{printf("You have got distinction");}
else if (average>=60)
{printf("You have got first class");}
else if (average >=50)
{printf("You have got second class");}
else if (average >=35)
{printf("You have got third class");}
else
{printf(" You have failed");}
}

