#include <stdio.h>

int main() {
int n, i;
long int fact = 1; // Initialize to 1 (since 0! = 1)
printf("Enter a positive integer: ");
scanf("%d", &n);
  
if (n < 0) {
 printf("Factorial is not defined for negative numbers.\n");
    }
else
{
 for (i = 1; i <= n; i++)
 {
  fact = fact * i; 
 }
 printf("Factorial of %d = %ld\n", n, fact);
    }
 return 0;
}
