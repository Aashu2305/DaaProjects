#include<stdio.h>
#include<limits.h>
void bubble_sorting(int arr[],int n);

int main(){
    int arr[]={3,2,9,0,1,7,8,4,9,-2,-3,1};
    int n=sizeof(arr)/sizeof(arr[0]);

    printf("array before sorted:\n\n");
    for(int i=0;i<n;i++){
        printf(" %d ",arr[i]);
    }


    bubble_sorting(arr,n);

    printf("array after sorted:\n\n");

    for(int i=0;i<n;i++){
        printf(" %d ",arr[i]);
    }

}

void bubble_sorting(int arr[],int n){

    int temp=0;

    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                temp=arr[j];
                arr[j]=arr[j+1];
                arr[j+1]=temp;
            }
        }
    }

}
