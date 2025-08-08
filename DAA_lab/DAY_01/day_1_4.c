#include <stdio.h>
#include <stdlib.h>

// Swap function
void EXCHANGE(int *p, int *q) {
    int temp = *p;
    *p = *q;
    *q = temp;
}

// Rotate right first 'p2' elements of array 'p1' by 1 position
void ROTATE_RIGHT(int *p1, int p2) {
    for (int i = p2 - 1; i > 0; i--) {
        EXCHANGE(p1 + i, p1 + i - 1);
    }
}

int main() {
    int N, p2;

    printf("Enter size of the array (N): ");
    scanf("%d", &N);

    int A[N];
    
    printf("Enter %d elements:\n", N);
    for (int i = 0; i < N; i++) {
        scanf("%d", &A[i]);
    }

    printf("Enter how many elements you want to rotate (p2): ");
    scanf("%d", &p2);

    if (p2 > N || p2 < 1) {
        printf("Invalid number of elements to rotate!\n");
        return 1;
    }

    printf("Before ROTATE:\t");
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    ROTATE_RIGHT(A, p2);

    printf("After  ROTATE:\t");
    for (int i = 0; i < N; i++) {
        printf("%d ", A[i]);
    }
    printf("\n");

    return 0;
}

