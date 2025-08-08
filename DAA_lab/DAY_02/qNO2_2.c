#include <stdio.h>
#include <stdlib.h>

void toBinary(int num, char bin[]) {
    int i;
    for (i = 15; i >= 0; i--) {
        if (num & (1 << i))
            bin[15 - i] = '1';
        else
            bin[15 - i] = '0';
    }
    bin[16] = '\0'; 
}

int main(int argc, char *argv[]) {
    int n, num, i = 0;
    char binary[17];

    FILE *inFile, *outFile;

    if (argc != 4) {
        printf("Usage: %s <n> <inputfile> <outputfile>\n", argv[0]);
        return 1;
    }

    n = atoi(argv[1]);
    inFile = fopen(argv[2], "r");
    outFile = fopen(argv[3], "a"); 

    if (inFile == NULL || outFile == NULL) {
        printf("File error!\n");
        return 1;
    }

    while (fscanf(inFile, "%d", &num) == 1 && i < n) {
        toBinary(num, binary);
        printf("The binary equivalent of %d is %s\n", num, binary);
        fprintf(outFile, "The binary equivalent of %d is %s\n", num, binary);
        i++;
    }

    fclose(inFile);
    fclose(outFile);

    return 0;
}
