#include <stdio.h>
#include <stdlib.h>

int main() {

    int n, i;
    int total = 0;
    int maxIndex = 0;
    float avg;

    int *ratings;

    printf("Enter number of movie categories: ");
    scanf("%d", &n);

    ratings = (int*)malloc(n * sizeof(int));

    if (ratings == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

  
    for (i = 0; i < n; i++) {

        printf("Enter rating count for category %d: ", i);
        scanf("%d", &ratings[i]);

        total += ratings[i];

        if (ratings[i] > ratings[maxIndex]) {
            maxIndex = i;
        }
    }

    avg = (float)total / n;

    printf("\nTotal Ratings = %d", total);
    printf("\nAverage Ratings = %.2f", avg);
    printf("\nCategory with highest ratings = %d", maxIndex);

  
    int index;

    printf("\n\nEnter category index to update: ");
    scanf("%d", &index);

    if (index >= 0 && index < n) {

        printf("Enter new rating count: ");
        scanf("%d", &ratings[index]);
    }
    else {
        printf("Invalid category index!");
    }

    total = 0;
    maxIndex = 0;

    for (i = 0; i < n; i++) {

        total += ratings[i];

        if (ratings[i] > ratings[maxIndex]) {
            maxIndex = i;
        }
    }

    avg = (float)total / n;

    printf("\n\nUpdated Total Ratings = %d", total);
    printf("\nUpdated Average Ratings = %.2f", avg);
    printf("\nUpdated Highest Rating Category = %d", maxIndex);

    free(ratings);

    return 0;
}
