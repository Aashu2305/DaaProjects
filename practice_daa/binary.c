#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    srand(time(NULL));  // Seed the random number generator
    clock_t start,end;
    start=CLOCKS_PER_SEC;
    int upper=1000;
    int lower=0;

    printf("Random Numbers:\n");
    for (int i = 0; i < 1000; i++) {
        int r = rand()%(upper-lower+1)+lower; // Generates a random number (0 to RAND_MAX)
        printf("\\%d ", r);
    }

        end=CLOCKS_PER_SEC;

        printf("the total time takes is %f ",end-start);
    return 0;
}
