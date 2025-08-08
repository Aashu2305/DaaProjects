#include<stdio.h>
#include<stdlib.h>
#include<time.h>

int main(){

    int upper =500;
    int lower=0;
    int num=30;
    int arr[num];

    srand(time(0));

    for(int i=0;i<num;i++){
        int num=(rand()%(upper-lower+1))+lower;
         arr[i]=num;
    }
    for(int i=0;i<num;i++){
        printf("%d random number %d \n",i+1,arr[i]);

    }

    printf("\n\n\n");
}