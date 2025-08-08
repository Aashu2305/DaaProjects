// #include <stdio.h>
// #include <stdlib.h>
// #include <time.h>

// #define SIZE 12000  
// #define LOWER 0
// #define UPPER 100000

// void bubbleSort(int arr[], int n) {
//     for (int i = 0; i < n - 1; i++) {
//         int swapped = 0;
//         for (int j = 0; j < n - i - 1; j++) {
//             if (arr[j] > arr[j + 1]) {
//                 int temp = arr[j];
//                 arr[j] = arr[j + 1];
//                 arr[j + 1] = temp;
//                 swapped = 1;
//             }
//         }
//         if (!swapped) break;
//     }
// }

// int main() {
//     int arr[SIZE];

//     srand(time(NULL));

//     for (int i = 0; i < SIZE; i++) {
//         arr[i] = LOWER + rand() % (UPPER - LOWER + 1);
//     }

//     bubbleSort(arr, SIZE);

//     clock_t start = clock();

//     bubbleSort(arr, SIZE);

//     clock_t end = clock();

//     double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;
//     printf("Time taken to sort already sorted array (size = %d): %f seconds\n", SIZE, timeTaken);

//     return 0;
// }



#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define SIZE 100000 // Array size
#define LOWER 0
#define UPPER 100000

// Insertion Sort function
void insertionSort(int arr[], int n) {
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;

        // Move elements of arr[0..i-1] that are > key one position ahead
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }

        arr[j + 1] = key;
    }
}

int main() {
    int arr[SIZE];

    srand(time(NULL));

    // Generate random numbers in range [LOWER, UPPER]
    for (int i = 0; i < SIZE; i++) {
        arr[i] = LOWER + rand() % (UPPER - LOWER + 1);
    }

    // First sort it to make it already sorted in ascending
    insertionSort(arr, SIZE);

    // Start timing
    clock_t start = clock();

    // Sorting already sorted array again using insertion sort
    insertionSort(arr, SIZE);

    // End timing
    clock_t end = clock();

    double timeTaken = (double)(end - start) / CLOCKS_PER_SEC;
    printf("Time taken by insertion sort on already sorted array (size = %d): %f seconds\n", SIZE, timeTaken);

    return 0;
}
