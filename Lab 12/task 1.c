#include <stdio.h>
#include <stdlib.h>

int main() {
    int n, i;
    int total = 0, minIndex = 0;
    float avg;
    int *stock;

    printf("Enter number of book categories: ");
    scanf("%d", &n);

    stock = (int*)malloc(n * sizeof(int));

    if (stock == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    for (i = 0; i < n; i++) {
        printf("Enter stock for category %d: ", i);
        scanf("%d", &stock[i]);

        total += stock[i];

        if (stock[i] < stock[minIndex]) {
            minIndex = i;
        }
    }

    avg = (float)total / n;

    printf("\nTotal Stock = %d", total);
    printf("\nAverage Stock = %.2f", avg);
    printf("\nCategory with lowest stock = %d", minIndex);
    int index;

    printf("\n\nEnter category index to update: ");
    scanf("%d", &index);

    if (index >= 0 && index < n) {
        printf("Enter new stock quantity: ");
        scanf("%d", &stock[index]);
    }
    else {
        printf("Invalid category index!");
    }
    total = 0;
    minIndex = 0;

    for (i = 0; i < n; i++) {
        total += stock[i];

        if (stock[i] < stock[minIndex]) {
            minIndex = i;
        }
    }

    avg = (float)total / n;

    printf("\n\nUpdated Total Stock = %d", total);
    printf("\nUpdated Average Stock = %.2f", avg);
    printf("\nUpdated Lowest Stock Category = %d", minIndex);

    free(stock);

    return 0;
}
