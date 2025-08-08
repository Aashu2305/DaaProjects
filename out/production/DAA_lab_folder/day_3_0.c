#include<stdio.h>
#include<stdlib.h>
#include<time.h>

void sort_array(int arr[],int n){
int swapped =0;
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                int temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;

                swapped =1;
            }
        }
        if(!swapped)
        break;
    }
}


int main(){

    int upper =5000;
    int lower=0;
    int num=12000;
    int arr[num];
    clock_t start,end;
    double cpu_time;

    start=clock();

    srand(time(0));

    for(int i=0;i<num;i++){
        int num=(rand()%(upper-lower+1))+lower;
         arr[i]=num;
    }


    sort_array(arr,num);

    end=clock();

    cpu_time=((double)(end-start))/CLOCKS_PER_SEC;

    printf("total time taken is: %f\n\n",cpu_time);


    // for(int i=0;i<num;i++){
    //     printf("%d : %d    ",i+1,arr[i]);


    // }

    printf("\n\n\n");
}