#include <stdio.h>

void addMatrices(int a[10][10], int b[10][10], int sum[10][10], int r, int c);

int main()
{
int a[10][10], b[10][10], sum[10][10];
int r, c, i, j;

printf("Enter rows and columns: ");
scanf("%d %d", &r, &c);
printf("Enter elements of 1st matrix:\n");
for (i = 0; i < r; i++) 
{
for (j = 0; j < c; j++) 
{
scanf("%d", &a[i][j]);
}
}
printf("Enter elements of 2nd matrix:\n");
for (i = 0; i < r; i++) 
{
for (j = 0; j < c; j++) 
{
scanf("%d", &b[i][j]);
}
}
