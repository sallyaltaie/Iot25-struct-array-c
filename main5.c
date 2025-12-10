#include <stdio.h>
#include <stdlib.h>

typedef struct {
    int    datum;   // YYYYMMDD, ex 20230228
    double temp;    // °C
} Measurement;

int main() {
    int m;
    printf("Amount of temperature measurments? ");
    if (scanf("%d", &m) != 1 || m <= 0) { 
        puts("Invalid amount."); 
        return 1; 
    }

    Measurement *arr = malloc((size_t)m * sizeof(Measurement));
    if (!arr) { 
        puts("Memory leak."); 
        return 1; 
    }

    for (int i = 0; i < m; i++) {
        printf("Mesaurment %d date (YYYYMMDD): ", i + 1);
        scanf("%d", &arr[i].datum);
        printf("Measurment %d temp (°C): ", i + 1);
        scanf("%lf", &arr[i].temp);
    }

    printf("\nMesaurments (date, temp):\n");
    double max = arr[0].temp, min = arr[0].temp, sum = 0.0;
    int idxMax = 0, idxMin = 0;

    for (int i = 0; i < m; i++) {
        printf("  %d: %.2f°C\n", arr[i].datum, arr[i].temp);
        if (arr[i].temp > max) { max = arr[i].temp; idxMax = i; }
        if (arr[i].temp < min) { min = arr[i].temp; idxMin = i; }
        sum += arr[i].temp;
    }
    double medel = sum / m;

    printf("\nMax: %.2f°C (%d)\nMin: %.2f°C (%d)\nMedel: %.2f°C\n",
           max, arr[idxMax].datum, min, arr[idxMin].datum, medel);

    free(arr);
}