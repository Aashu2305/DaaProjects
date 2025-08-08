#include <stdio.h>
#include <stdlib.h> 

typedef struct {
    int pow;
    int coeff;
} terms;

void assigning(int term, terms *poly);

int main() {
    printf("this is polynomial addition: ");
    int one, two;
    printf("\n\nenter the number of terms for poly one and poly two : ");
    scanf("%d%d", &one, &two);

    terms *poly1 = (terms *)malloc(one * sizeof(terms));
    terms *poly2 = (terms *)malloc(two * sizeof(terms));

    assigning(one, poly1);
    assigning(two,poly2);

    for (int i = 0; i < one; i++) {
        printf(" %d X %d", poly1[i].coeff, poly1[i].pow);
    }

    
    terms *poly3;

    



    free(poly1);
    free(poly2);
}

void assigning(int term, terms *poly) {
    for (int i = 0; i < term; i++) {
        printf("enter the power of term %d: ", i + 1);
        scanf("%d", &poly[i].pow);
        printf("enter the coeff of term %d: ", i + 1);
        scanf("%d", &poly[i].coeff);
    }
}

terms sum(int one,int two,terms * poly1,terms *poly2,terms *poly3){
        poly3=(terms*)malloc((one+two)*sizeof(terms));
        int three=0;
        while(one>0 && two>0){
            if((*poly1).pow =(*poly2).pow){
                poly3->coeff=poly1->coeff+poly2->coeff;
                poly3->pow=poly1->pow;
                one--;two--;three++;
            }else if(poly1->pow>poly2->pow);
        }
}