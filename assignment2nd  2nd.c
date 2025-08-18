#include <stdio.h>
int main()
{
int a, b, c;
printf(" Enter three numbers\n");
scanf("%d%d%d", &a, &b ,&c);

if ( a>b && a>c)
{ printf("largest number=%d\n", a);}
else if  (b>a && b>c){
printf("largest number=%d\n", b);}
else
{ printf(" Largest number=%d\n", c);}

if (a<b && a<c)
{ printf("Smallest number=%d\n", a);}
else if (b<a && b<c)
{ printf("Smallest number=%d\n", b);}
else
{printf("Smallest nummber=%d\n", c);}
}
