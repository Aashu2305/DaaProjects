#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int mian(){

    srand(time(NULL));

    printf("generation random numbers :\n");

    for(int i=0;i<10;i++){
        int num=rand();
        printf("%d  ",num);
    }

}