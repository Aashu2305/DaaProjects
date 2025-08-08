#include <stdio.h>
#include <stdlib.h>

int findGCD(int a, int b) {
    if (b == 0)
        return a;
    else
        return findGCD(b, a % b);
}

int main(int argc, char *argv[]) {
    FILE *inFile, *outFile;
    int num1, num2, gcd;

    if (argc != 3) {
        printf("Usage: %s <input_file> <output_file>\n", argv[0]);
        return 1;
    }

    inFile = fopen(argv[1], "r");
    outFile = fopen(argv[2], "w");

    if (inFile == NULL || outFile == NULL) {
        printf("Error opening files!\n");
        return 1;
    }

    while (fscanf(inFile, "%d %d", &num1, &num2) == 2) {
        gcd = findGCD(num1, num2);
        fprintf(outFile, "The GCD of %d and %d is %d\n", num1, num2, gcd);
    }

    fclose(inFile);
    fclose(outFile);

    outFile = fopen(argv[2], "r");
    char line[100];
    printf("\n GCD Results:\n");
    while (fgets(line, sizeof(line), outFile)) {
        printf("%s", line);
    }

    fclose(outFile);
    return 0;
}
