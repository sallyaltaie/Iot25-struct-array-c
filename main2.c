#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("How many numbers do you want to write? ");
    if (scanf("%d", &n) != 1 || n <= 0)
    {
        printf("Invalid amount of numbers.\n");
        return 1;
    }

    int *num = malloc((size_t)n * sizeof(int));
    if (!num)
    {
        puts("Memory leak.");
        return 1;

    }

        for (int i = 0; i < n; i++)
        {
            printf("Number %d ", i + 1);
            scanf("%d", &num[i]);
        }

        int max = num[0];
        for (int i = 1; i < n; i++)
            if (num[i] > max)
                max = num[1];

        printf("The biggest number is: %d", max);
        free(num);
    }