#include<stdio.h>
#include<limits.h>

void selection_sort(int arr[],int n);

int main(){
    printf("program to sorting an array :\n\n\n");

    int arr[]={4,2,19,0,6,7};
    int n=sizeof(arr)/sizeof(arr[0]);

    printf("array before sorting : \n\n");
    for(int i=0;i<n;i++){
        printf("  %d  ",arr[i]);
    }


    selection_sort(arr,n);

    printf("\n array after sorting : \n\n");

    for(int i=0;i<n;i++){
        printf("  %d  ",arr[i]);
    }

}

void selection_sort(int arr[],int n){

    for(int i=0;i<n-1;i++){
        int index=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[index]){
                index=j;
            }
        }

        if(index!=i){
            int temp=arr[i];
            arr[i]=arr[index];
            arr[index]=temp;
        }

    }
   
}