#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n, i;
    int totalChars = 0;
    int longestIndex = 0;

    char **feedback;
    char temp[500];

    printf("Enter number of feedback entries: ");
    scanf("%d", &n);

    feedback = (char**)malloc(n * sizeof(char*));

    if (feedback == NULL) {
        printf("Memory allocation failed!");
        return 1;
    }

    for (i = 0; i < n; i++) {

        printf("Enter feedback %d: ", i + 1);
        scanf(" %499[^\n]", temp);

        feedback[i] = (char*)malloc((strlen(temp) + 1) * sizeof(char));

        if (feedback[i] == NULL) {
            printf("Memory allocation failed!");

            for (int j = 0; j < i; j++) {
                free(feedback[j]);
            }

            free(feedback);
            return 1;
        }

        strcpy(feedback[i], temp);

        totalChars += strlen(feedback[i]);

        if (strlen(feedback[i]) > strlen(feedback[longestIndex])) {
            longestIndex = i;
        }
    }

    printf("\nTotal characters = %d", totalChars);

    printf("\n\nAll Feedback Entries:\n");

    for (i = 0; i < n; i++) {
        printf("%s\n", feedback[i]);
    }

    printf("\nLongest Feedback = %s", feedback[longestIndex]);

   
    for (i = 0; i < n; i++) {
        free(feedback[i]);
    }

  
    free(feedback);

    return 0;
}
