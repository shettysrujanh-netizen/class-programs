#include <stdio.h>
#include <string.h>

void main()
{
char fname[1000], initial[1000], name[1000];
int i = 0, j = 0, len = 0, lim;

printf("Enter the first name\n");
scanf("%s", fname);

printf("Enter the initial\n");
scanf("%s", initial);

printf("Enter the limit\n");
scanf("%d", &lim);
