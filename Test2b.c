#include<stdio.h>
void main()
{
int j1,j2,j3,longest;
printf("enter the three jumps jumped by srujan\t:");
scanf("%d%d%d",&j1,&j2,&j3);
longest=j1;
if(longest<j2)
longest=j2;
if(longest<j3)
longest=j3;
printf("the longest distance is=%d\n",longest);
}



