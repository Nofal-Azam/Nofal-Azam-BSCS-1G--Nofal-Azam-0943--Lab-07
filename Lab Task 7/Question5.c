#include <stdio.h>

int main()
{
    int numbers[10];
    int i, max, min, diff;

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++)
    {
        scanf("%d", &numbers[i]);
    }

    max = min = numbers[0];

    for (i = 1; i < 10; i++)
    {
        if (numbers[i] > max)
            max = numbers[i];
        if (numbers[i] < min)
            min = numbers[i];
    }

    diff = max - min;
    printf("Difference (max - min) = %d\n", diff);

    return 0;
}
