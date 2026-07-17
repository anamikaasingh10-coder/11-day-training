//Find maximum & minimum elements used in array

#include <stdio.h>

int main()
{
    int arr[] = {29, 7, 1, 10, 18, 14};
    int n = 6;
    int max = arr[0], min = arr[0];

    for (int i = 1; i < n; i++)
    {
        if (arr[i] > max)
        max = arr[i];
        if (arr[i] < min)
        min = arr[i];
    }
    printf("Maximum = %d\n", max);
    printf("Minimum = %d\n", min);

    return 0;
}