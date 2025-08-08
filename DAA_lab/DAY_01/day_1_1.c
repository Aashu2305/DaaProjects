#include <stdio.h>
#include <limits.h>

void find_sec_large_small(int *arr, int n, int *a, int *b); 

int main() {
    int arr[] = {8, 4, 6, 4, 3, 9, 0, 10, -1, 29, 43, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    int sec_large;
    int sec_small;

    find_sec_large_small(arr, n, &sec_large, &sec_small);

    printf("The second largest and second smallest number is: %d %d\n", sec_large, sec_small);

    return 0;
}

void find_sec_large_small(int arr[], int n, int *a, int *b) {
    int large = INT_MIN, sec_large = INT_MIN;
    int small = INT_MAX, sec_small = INT_MAX;

    for (int i = 0; i < n; i++) {
        if (arr[i] > large) {
            sec_large = large;
            large = arr[i];
        } else if (arr[i] > sec_large && arr[i] != large) {
            sec_large = arr[i];
        }

        if (arr[i] < small) {
            sec_small = small;
            small = arr[i];
        } else if (arr[i] < sec_small && arr[i] != small) {
            sec_small = arr[i];
        }
    }

    *a = sec_large;
    *b = sec_small;
}

