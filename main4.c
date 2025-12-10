#include <stdio.h>
#include <stdlib.h>
#include <float.h>

int main(void) {
    int m;
    printf("Amount of temperature measurments? ");
    if (scanf("%d", &m) != 1 || m <= 0) { 
        puts("Invalid amount."); 
        return 1; 
    }

    double *t = malloc((size_t)m * sizeof(double));
    if (!t) { 
        puts("Memory leak."); 
        return 1; 
    }

    for (int i = 0; i < m; i++) {
        printf("Mesaurment %d (°C, decimal): ", i + 1);
        scanf("%lf", &t[i]);
    }

    // Write out all measurments
    printf("\nMesurments:\n");
    for (int i = 0; i < m; i++) {
        printf("  #%d: %.2f°C\n", i + 1, t[i]);
    }

    // Max, min, middle
    double max = -DBL_MAX, min = DBL_MAX, sum = 0.0;
    for (int i = 0; i < m; i++) {
        if (t[i] > max) max = t[i];
        if (t[i] < min) min = t[i];
        sum += t[i];
    }
    double medel = sum / m;

    printf("\nMax: %.2f°C\nMin: %.2f°C\nMedel: %.2f°C\n", max, min, medel);
    free(t);
}