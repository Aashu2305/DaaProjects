#include <stdio.h>

int main() {
    int n, i, j;

    printf("Enter how many numbers you want to read from file: ");
    scanf("%d", &n);

    int arr[n];

    FILE *fp = fopen("data.txt", "r");
    if (fp == NULL) {
        printf("Error: Cannot open file 'data.txt'\n");
        return 1;
    }

    // Read numbers from file
    for (i = 0; i < n; i++) {
        if (fscanf(fp, "%d", &arr[i]) != 1) {
            printf("Error: Could not read enough integers from file.\n");
            fclose(fp);
            return 1;
        }
    }

    fclose(fp);

    // Display the array
    printf("The content of the array: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    // Count duplicate values (unique repeated elements)
    int visited[n];
    for (i = 0; i < n; i++) visited[i] = 0;

    int duplicateCount = 0;
    for (i = 0; i < n; i++) {
        if (visited[i]) continue;

        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
                visited[j] = 1;
            }
        }

        if (count > 1) {
            duplicateCount++;
        }
    }

    printf("Total number of duplicate values = %d\n", duplicateCount);

    // Find most repeating element
    int maxCount = 0;
    int mostRepeating = arr[0];

    for (i = 0; i < n; i++) {
        int count = 1;
        for (j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }

        if (count > maxCount) {
            maxCount = count;
            mostRepeating = arr[i];
        }
    }

    printf("The most repeating element in the array = %d\n", mostRepeating);

    return 0;
}

