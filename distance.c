#include<stdio.h>
int main()
{
float km,m,cm,in,ft;
printf("Enter a number= ");
scanf("%f", &km);
km=m*1000;
m=cm*100;
km=cm*100000;
in=2.54*cm;
ft=30.47*cm;
printf("meters= ", m);
printf("centimeter= ",cm );
printf("inch= ",in);
printf("feet= ",ft);
return 0;
}
