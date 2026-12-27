#include<stdio.h>
#include<math.h>
#define Pi 3.142
void main()
{
int degree,i;
float x,num,den,term,sum=0;
printf("enter the value of degree:");
scanf("%d",&degree);
x=(degree*Pi)/180;
num=x;
den=1;
i=2;
do
{
term=num/den;
sum=sum+term;
num=-num*x*x;
den=den*i*(i+1);
i=i+2;
}
