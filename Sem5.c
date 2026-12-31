#include <stdio.h>
long int factorial(int n);

int main() {
    int num;
    long int result;

    printf("Enter a positive integer: ");
    scanf("%d", &num);
long int factorial(int n);
    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        result = factorial(num);
        printf("Factorial of %d = %ld\n", num, result);
    }

    return 0;
}
long int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1; // Base case: stops recursion
    } else {
        return n * factorial(n - 1); // Recursive call
    }
}
