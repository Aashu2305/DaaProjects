#include<stdio.h>
#include<limits.h>

void inserstion_sort(int arr[],int n);

int main(){
    printf("program to sorting an array :\n\n\n");

    int arr[]={4,2,19,0,6,7};
    int n=sizeof(arr)/sizeof(arr[0]);

    printf("array before sorting : \n\n");
    for(int i=0;i<n;i++){
        printf("  %d  ",arr[i]);
    }


    inserstion_sort(arr,n);

    printf("\n array after sorting : \n\n");

    for(int i=0;i<n;i++){
        printf("  %d  ",arr[i]);
    }

}

void inserstion_sort(int arr[],int n){

    for(int i=1;i<n;i++){
        int key=arr[i];
        int j=i-1;

        while(j>=0 && arr[j]>key){
            arr[j+1]=arr[j];
            j--;
        }
        arr[j+1]=key;

    }

}