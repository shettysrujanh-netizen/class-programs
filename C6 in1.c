#include <stdio.h>
#include <math.h>

void calculator(void);
void shapes(void);
void temperature(void);
void numberTools(void);
void studentResult(void);
void patterns(void);

int main()
{
int choice;

    do
    {
        printf("\n========== MINI TOOLBOX ==========\n");
        printf("1. Calculator\n");
        printf("2. Area of shapes\n");
        printf("3. Temperature converter\n");
        printf("4. Number tools (even/odd, factorial)\n");
        printf("5. Student result\n");
        printf("6. Patterns\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
switch (choice)
        {
            case 1: calculator();    break;
            case 2: shapes();        break;
            case 3: temperature();   break;
            case 4: numberTools();   break;
            case 5: studentResult(); break;
            case 6: patterns();      break;
            case 0: printf("Thank you, bye!\n"); break;
            default: printf("Invalid choice, try again.\n");
        }
    }
        while (choice != 0);

    return 0;
}
void calculator(void)
{
    float a, b;
    char op;

    printf("Enter first number: ");
    scanf("%f", &a);
    printf("Enter operator (+ - * /): ");
    scanf(" %c", &op);
    printf("Enter second number: ");
    scanf("%f", &b);

    switch (op)
    {
        case '+': printf("Result = %.2f\n", a + b); break;
        case '-': printf("Result = %.2f\n", a - b); break;
        case '*': printf("Result = %.2f\n", a * b); break;
        case '/':
            if (b == 0)
                printf("Error: cannot divide by zero.\n");
            else
                printf("Result = %.2f\n", a / b);
            break;
        default: printf("Unknown operator.\n");
    }
}
void shapes(void)
{
    int shape;
    float r, l, w, base, height;

    printf("1. Circle  2. Rectangle  3. Triangle  4. Distance between points\n");
    printf("Choose shape: ");
    scanf("%d", &shape);

    if (shape == 1)
    {
        printf("Enter radius: ");
        scanf("%f", &r);
        printf("Area = %.2f\n", 3.14159 * r * r);
        printf("Circumference = %.2f\n", 2 * 3.14159 * r);
    }
else if (shape == 2)
    {
        printf("Enter length and width: ");
        scanf("%f %f", &l, &w);
        printf("Area = %.2f\n", l * w);
        printf("Perimeter = %.2f\n", 2 * (l + w));
    }
else if (shape == 3)
    {
        printf("Enter base and height: ");
        scanf("%f %f", &base, &height);
        printf("Area = %.2f\n", 0.5 * base * height);
    }
else if (shape == 4)
    {
        float x1, y1, x2, y2, distance;
        printf("Enter x1 y1: ");
        scanf("%f %f", &x1, &y1);
        printf("Enter x2 y2: ");
        scanf("%f %f", &x2, &y2);
        distance = sqrt((x2 - x1) * (x2 - x1) + (y2 - y1) * (y2 - y1));
        printf("Distance = %.2f\n", distance);
    }
    else
    {
        printf("Invalid shape.\n");
    }
}
void temperature(void)
{
    float c, f;

    printf("Enter temperature in Celsius: ");
    scanf("%f", &c);
    f = (c * 9 / 5) + 32;
    printf("%.2f C = %.2f F\n", c, f);

    printf("Enter temperature in Fahrenheit: ");
    scanf("%f", &f);
    c = (f - 32) * 5 / 9;
    printf("%.2f F = %.2f C\n", f, c);
}
void numberTools(void)
{
    int n, i;
    long long fact = 1;

    printf("Enter a number (0 to 20): ");
    scanf("%d", &n);
if (n < 0 || n > 20)
    {
        printf("Number out of range.\n");
        return;
    }

    if (n % 2 == 0)
        printf("%d is EVEN\n", n);
    else
        printf("%d is ODD\n", n);
for (i = 1; i <= n; i++)
        fact = fact * i;
    printf("Factorial of %d = %lld\n", n, fact);

    printf("Multiplication table of %d:\n", n);
    for (i = 1; i <= 10; i++)
        printf("%d x %d = %d\n", n, i, n * i);
}

void studentResult(void)
{
    int marks[5];
    int i, total = 0;
    float percentage;
    char grade;

    printf("Enter marks of 5 subjects (out of 100):\n");
    for (i = 0; i < 5; i++)
    {
        printf("Subject %d: ", i + 1);
        scanf("%d", &marks[i]);
        total = total + marks[i];
    }
percentage = total / 5.0;

    if (percentage >= 90)      grade = 'A';
    else if (percentage >= 75) grade = 'B';
    else if (percentage >= 60) grade = 'C';
    else if (percentage >= 40) grade = 'D';
    else                       grade = 'F';
printf("\n----- RESULT -----\n");
    printf("Total      : %d / 500\n", total);
    printf("Percentage : %.2f%%\n", percentage);
    printf("Grade      : %c\n", grade);

    if (grade == 'F')
        printf("Status     : FAIL\n");
    else
        printf("Status     : PASS\n");
}
void patterns(void)
{
    int rows, i, j;

    printf("Enter number of rows: ");
    scanf("%d", &rows);

    printf("\nStar staircase:\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("*");
        printf("\n");
    }
printf("\nPyramid:\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= rows - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }

    printf("\nNumber triangle:\n");
    for (i = 1; i <= rows; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d", j);
        printf("\n");
    }
}
