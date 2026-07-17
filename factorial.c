#include <stdio.h>

int factorial(int n)
{
    if(n == 0 || n ==1)
    return 1;
    return n * factorial(n - 1);
}

int main()
{
    int i, n, fact = 1;
    printf("Enter a number");
    scanf("%d", &n);

    for (i = 1; i <= n; i++)
    {
        fact *= i; 
    }
    printf("Factorial of %d = %d", n, fact);
    return 0;
}