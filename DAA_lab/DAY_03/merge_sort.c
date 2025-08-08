#include<stdio.h>
#include<time.h>

void merge(int arr[],int left,int mid , int right);
void merge_sort(int arr[],int left,int right);

int main(){

    time_t start,end;

    





}

void merge(int arr[],int left,int mid,int right){

int n1=mid-left+1;
int n2=right-mid;

int l1[n1],l2[n2];

for(int i=0;i<n1;i++){
    l1[i];
}

}
void merge_sort(int arr[],int left,int right){
    if(left<right){
        int mid=left+(right-left)/2;

        merge_sort(arr,left,mid);
        merge_sort(arr,mid+1,right);

        merge(arr,left,mid,right);
    }
}



