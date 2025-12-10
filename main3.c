#include <stdio.h>

int main() {
    int array[5] = {3, 8, 11, 4, 7 }; // start value

    // Change unequal values
    for (int i = 0; i < 5; i++) {
        if (array[i] % 2 != 0) array[i] = 0;
    }

    // Write the whole array
    printf("Array after changed values: ");
    for (int i = 0; i < 5; i++) {
        printf("%d", array[i]);
        if (i < 4)
        printf(", ");
    }

    printf("\n");
}