#include <stdio.h>

int add(int a, int b) {return a + b;}
int sub(int a, int b) {return a - b;}
int mul(int a, int b) {return a * b;}
int div(int a, int b) {return a / b;}

int triangle_number(int n)
{
    if (n == 0) return 0;
    if (n == 1) return 1;

    return n * (n + 1) / 2;
}

int calculate_triangle(int Tn1, int Tn2, int choice)
{
    int (*operation)(int, int);
    int num1 = triangle_number(Tn1);
    int num2 = triangle_number(Tn2);

    switch (choice)
    {
        case 1:
            operation = add;
            break;
        case 2:
            operation = sub;
            break;
        case 3:
            operation = mul;
            break;
        case 4:
            operation = div;
            break;
        default:
            return 0;
    }
    return operation(num1, num2);
}

int main()
{
    int n1 = 0;
    int n2 = 0;
    int choice = 1;

    printf("This is a triangular number calculator.\n");

    printf("Enter the n1 = ");
    scanf("%d", &n1);
    printf("\n");

    printf("Enter the n2 = ");
    scanf("%d", &n2);
    printf("\n");

    printf("1. +\n2. -\n3. *\n4. /\n");
    scanf("%d", &choice);
    
    int result = calculate_triangle(n1, n2, choice);
    printf("Result: %d\n", result);

    return 0;
}
