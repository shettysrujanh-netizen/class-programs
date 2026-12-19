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
else
if(key>a[mid])
low=mid+1;
else
high=mid-1;
}
if(found==1)
printf("element found at position %d\n",mid+1);
else
printf("element not found\n");
}
