#include <stdio.h>

void EXCHANGE(int *p, int *q) {
    int temp = *p;
    *p = *q;
    *q = temp;
}

void ROTATE_RIGHT(int *p1, int p2) {
    if (p2 <= 1) return;  
    int last = *(p1 + p2 - 1);

    for (int i = p2 - 1; i > 0; i--) {
        EXCHANGE(p1 + i, p1 + i - 1);
    }

    *p1 = last;
}

int main() {
    int arr[] = {10, 20, 30, 40, 50, 60};
    int n = sizeof(arr) / sizeof(arr[0]);
    int rotateCount = 4; 

    printf("Before rotation: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    ROTATE_RIGHT(arr, rotateCount);

    printf("\nAfter rotation of first %d elements: ", rotateCount);
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
