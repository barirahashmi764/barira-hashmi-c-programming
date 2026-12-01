#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int checkCategory(char ch) {

    if (ch >= 'A' && ch <= 'Z') {
        return 1;
    }
    else if (ch >= 'a' && ch <= 'z') {
        return 2;
    }
    else if (ch >= '0' && ch <= '9') {
        return 3;
    }
    else {
        return 4;
    }
}

int main() {

    int n, i, j;
    int similarity;
    int match;
    int maxIndex = 0;
    float percentage;

    char temp[100];

    char *pattern;
    char **password;

    printf("Enter ideal password pattern: ");
    scanf("%99s", temp);

    pattern = (char*)malloc((strlen(temp) + 1) * sizeof(char));

    if (pattern == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    strcpy(pattern, temp);

    int len = strlen(pattern);

    printf("Enter number of participants: ");
    scanf("%d", &n);

    password = (char**)malloc(n * sizeof(char*));

    if (password == NULL) {
        printf("Memory allocation failed!");
        free(pattern);
        return 1;
    }

    float scores[n];
    for (i = 0; i < n; i++) {

        printf("\nEnter password attempt %d: ", i + 1);
        scanf("%99s", temp);

        password[i] = (char*)malloc((strlen(temp) + 1) * sizeof(char));

        if (password[i] == NULL) {
            printf("Memory allocation failed!");

            for (int k = 0; k < i; k++) {
                free(password[k]);
            }

            free(password);
            free(pattern);

            return 1;
        }

        strcpy(password[i], temp);

        match = 0;

  
        for (j = 0; j < len && j < strlen(password[i]); j++) {

            if (checkCategory(pattern[j]) == checkCategory(password[i][j])) {
                match++;
            }
        }

        percentage = ((float)match / len) * 100;

        scores[i] = percentage;

        printf("Similarity = %.2f%%\n", percentage);

        if (scores[i] > scores[maxIndex]) {
            maxIndex = i;
        }
    }

    printf("\nPassword Similarity Results:\n");

    for (i = 0; i < n; i++) {

        printf("\nPassword: %s", password[i]);
        printf("\nSimilarity: %.2f%%\n", scores[i]);
    }

    printf("\nPassword with highest similarity: %s", password[maxIndex]);
    printf("\nHighest Similarity: %.2f%%", scores[maxIndex]);


    for (i = 0; i < n; i++) {
        free(password[i]);
    }

    free(password);
    free(pattern);

    return 0;
}
