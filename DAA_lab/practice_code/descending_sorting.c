// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// #define SIZE 12000
// #define LOWER 0
// #define UPPER 100000

// // Bubble Sort in ascending order
// void bubbleSortAscending(int arr[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         int swapped = 0;
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 // Swap
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//                 swapped = 1;
//             }
//         }
//         if (!swapped)
//             break;
//     }
// }

// // Function to reverse the array (to make it descending)
// void reverseArray(int arr[], int n) {
//     for (int i = 0; i < n / 2; i++) {
//         int temp = arr[i];
//         arr[i] = arr[n - i - 1];
//         arr[n - i - 1] = temp;
//     }
// }

// int main() {
//     int arr[SIZE];

//     srand(time(NULL));

//     // Step 1: Generate random values
//     for (int i = 0; i < SIZE; i++) {
//         arr[i] = LOWER + rand() % (UPPER - LOWER + 1);
//     }

//     // Step 2: Sort in ascending order
//     bubbleSortAscending(arr, SIZE);

//     // Step 3: Reverse the array (now it's descending)
//     reverseArray(arr, SIZE);

//     // Step 4: Now sort this descending array again in ascending order & measure time
//     clock_t start = clock();
//     bubbleSortAscending(arr, SIZE);
//     clock_t end = clock();

//     double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;

//     printf("Time taken to sort descending array into ascending using Bubble Sort (size = %d): %f seconds\n", SIZE, timeTaken);

//     return 0;
// }



#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 12000
#define LOWER 0
#define UPPER 100000

// Insertion Sort in ascending order
void insertionSortAscending(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // Shift elements greater than key to one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

// Function to reverse array to make it descending
void reverseArray(int arr[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int temp = arr[i];
        arr[i] = arr[n - i - 1];
        arr[n - i - 1] = temp;
    }
}

int main() {
    int arr[SIZE];

    srand(time(NULL));

    // Step 1: Generate random values
    for (int i = 0; i < SIZE; i++) {
        arr[i] = LOWER + rand() % (UPPER - LOWER + 1);
    }

    // Step 2: Sort in ascending order
    insertionSortAscending(arr, SIZE);

    // Step 3: Reverse it to make it descending
    reverseArray(arr, SIZE);

    // Step 4: Time the sorting of descending array back to ascending
    clock_t start = clock();
    insertionSortAscending(arr, SIZE);
    clock_t end = clock();

    double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;

    printf("Time taken to sort descending array into ascending using Insertion Sort (size = %d): %f seconds\n", SIZE, timeTaken);

    return 0;
}
