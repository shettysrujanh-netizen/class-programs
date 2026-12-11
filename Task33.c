#include<stdio.h>
void main()
{
  int a[20][20],b[20][20],c[20][20],i,m,n,j;
  printf("enter the number of rows and columns of matrix\n");
scanf("%d%d",&m,&n);
printf("enter the elements of matrixA\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
printf("enter the  elements of matrixB\n");
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
scanf("%d",&a[i][j]);
}
}
for(i=0;i<m;i++)
{
for(j=0;j<n;j++)
{
c[i][j]=a[i][j]+b[i][j];
}
}
printf("the resultant matrix are:\n");
for(i=0;i<n;i++)
{
for(j=0;j<m;j++)
{
printf("%d",c[i][j]);
}
printf("\n");
}
}

