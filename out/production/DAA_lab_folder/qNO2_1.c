#include <stdio.h>
#include <stdlib.h>

void toBinary(int num, FILE *out) {
    if (num == 0) return;
    toBinary(num / 2, out);
    fprintf(out, "%d", num % 2);
}

int main(int argc, char *argv[]) {
    int n, num;

    n = atoi(argv[1]);
    FILE *in = fopen(argv[2], "r");
    FILE *out = fopen(argv[3], "w");

    for (int i = 0; i < n; i++) {
        fscanf(in, "%d", &num);
        fprintf(out, "%d ", num);
        if (num == 0)
            fprintf(out, "0");
        else
            toBinary(num, out);
        fprintf(out, "\n");
    }

    fclose(in);
    fclose(out);

    out = fopen(argv[3], "r");
    int d;
    char bin[50];

    printf("Decimal\tBinary\n");
    while (fscanf(out, "%d %s", &d, bin) == 2) {
        printf("%d\t%s\n", d, bin);
    }

    fclose(out);
    return 0;
}
