// Find largest of two numbers.

#include <stdio.h>

int main()
{
    int a, b;

    printf("Enter the first number");
    scanf("%d", &a);

    printf("Enter the second number");
    scanf("%d", &b);

    if(a>b)
    {
        printf("%d is greater", a);
    }
    else if(a<b)
    {
        printf("%d is greater", b);
    }
    else
    {
        printf("Entered numbers are equal");
    }
}
