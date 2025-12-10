#include <stdio.h>

int main() {
    int num[4];
    
    printf("Write 4 numbers:\n");
    // loop array to find biggest number
    for (int i = 0; i < 4; i++) {
        printf("Number %d: ", i + 1);
        scanf("%d", &num[i]);
    }

    int max = num[0];
    for (int i = 1; i < 4; i++) {
        if (num[i] > max) max = num[1];
    }

    printf("The biggest number is: %d", max);

}