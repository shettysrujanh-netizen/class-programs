#include<stdio.h>
void swap(int *a,int *b);
void main()
{
  int a,b;
printf("enter the numbers\n");
scanf("%d%d",&a,&b);
printf("before swapping\n a=%d\t b=%d\n",a,b);
swap(&a,&b);
printf("after swapping\n a=%d\t b=%d\n",a,b);
}
void swap (int *a,int*b)
{
  int temp;
temp=*a;
*a=*b;
*b=temp;
}

