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
while (fname[i] != '\0')
{
name[i] = fname[i];
i++;
}

name[i] = ' ';
i++;

while (initial[j] != '\0')
{
name[i] = initial[j];
j++;
i++;
}

name[i] = '\0';

while (name[len] != '\0')
{
len++;
}

printf("Combined name: %s\n", name);
printf("The length of name: %d\n", len);

if (len <= lim)
printf("Name fits to the wrist band\n");
else
printf("Doesnt fit\n");
}
