#include<stdio.h>
void main()
{
int a[50],n,i,low,high,mid,key,found=0;
printf("enter the size of array\n");
scanf("%d",&n);
printf("enter %d elements in ascending order\n",n);
for(i=0;i<n;i++)
{
scanf("%d",&a[i]);
}
printf("enter the element to be searched\n");
scanf("%d",&key);
low=0;
high=n-1;
while(low<=high)
{
mid=(low+high)/2;
if(key==a[mid])
{
found=1;
break;
}
