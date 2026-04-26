#include <stdio.h> 
#include <stdbool.h>
#include <stdlib.h>
#include "mediana.h"

int main() {
    unsigned int n;
    printf("Wprowadz rozmiar tablicy: ");
    scanf("%u", &n);

    int *tab = malloc(n * sizeof(int));
    if (tab == NULL) {
        printf("Error: Nie można alokować pamieci.\n");
        return EXIT_FAILURE;
    }

    printf("Wpisz %u liczb calkowitych:\n", n);
    for (unsigned int i = 0; i < n; i++) {
        scanf("%d", &tab[i]);
    }

    float median_value;
    bool success = median(tab, n, &median_value);

    free(tab);

    if (success) {
        printf("Mediana wynosi %f\n", median_value);
        return EXIT_SUCCESS;
    } else {
        printf("Error: Nie udalo sie obliczyc mediany.\n");
        return EXIT_FAILURE;
    }
}