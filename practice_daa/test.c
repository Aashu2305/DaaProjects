

///// binary search practice: 



// #include<stdio.h>
// #include<limits.h>

// int binary_search(int arr[],int n,int target);

// int main(){
//     printf("program to find the element in the array\n\n\n\n");

//     int arr[]={2,4,6,9,10,23,43};
//     int n=sizeof(arr)/sizeof(arr[0]);


//     int target=10;

//     int number=binary_search(arr,n,target);

//     if(number==-1){
//         printf("sorryt the number is not found\n\n\n");
//     }else{
//         printf("yes the number is found at index : %d \n\n\n",number);
//     }



// }

// int binary_search(int arr[],int n,int target){

//     int low=0;
//     int high=n-1;

//     while(low <= high){
//         int mid=low+(high-low)/2;

//         if(arr[mid]==target){
//             return mid;
//         }
//         else if(arr[mid]>target){
//             high=mid-1;
//         }else{
//             low=mid+1;
//         }

//     }
//     return -1;

// }







///// bubble sort practice;


// example data :

// 9  4  1  10  2  6
// 4  1  9  2  6  10
// 1  4  2  6  9  10
// 1  2  4  6  9  10


// #include<stdio.h>
// #include<limits.h>

// void binary_search(int arr[],int n);

// int main(){
//     printf("program to find the element in the array\n\n\n\n");

//     int arr[]={7,8,90,0,-6,12,32,45};
//     int n=sizeof(arr)/sizeof(arr[0]);


    

//     binary_search(arr,n);

//     printf("array after sorted : \n\n");

//     for(int i=0;i<n;i++){
//         printf("  %d  ",arr[i]);
//     }



// }

// void binary_search(int arr[],int n){

// for(int i=0;i<n-1;i++){

//     for(int j=0;j<n-i-1;j++){
//         if(arr[j]>arr[j+1]){
//             int temp=arr[j];
//             arr[j]=arr[j+1];
//             arr[j+1]=temp;
//         }
//     }

// }
    

    
    

// }





//selection sort:



//9 4 1 10 2 6 
//1 4 9 10 2 6
//1 2 9 10 4 6
//1 2 4 10 9 6
//1 2 4 6 9 10


// #include<stdio.h>
// #include<limits.h>

// void selection(int arr[],int n);

// int main(){

//     int arr[]={9,0,1,4,8,4,2,-8};
//     int n=sizeof(arr)/sizeof(arr[0]);

//     printf("array after sorting \n\n");
//     selection(arr,n);

//     for(int i=0;i<n;i++){
//         printf("  %d  ",arr[i]);
//     }


//     printf("\n\n\n");

// }

// void selection(int arr[],int n){

//     for(int i=0;i<n-1;i++){
//         int index=i;

//         for(int j=i+1;j<n;j++){
//             if(arr[j]<arr[index]){
//                 index=j;
//             }
//         }
//         int temp=arr[i];
//         arr[i]=arr[index];
//         arr[index]=temp;

//     }

// }




// insertion sort algo :


// example :

// 23 -4 15 0 99 -30 82
// -4 23 15 0 99 -30 82
// -4 15 23 0 99 -30 82
// -4 0 15 23 99 -30 82
// -4 0 15 23 99 -30 82
// -30 -4 0 15 23 99 82
// -30 -4 0 15 23 82 99




// #include <stdio.h>

// // Function prototype
// void insertion_sort(int arr[], int n);

// // Function to print the array
// void printArray(int arr[], int n) {
//     for (int i = 0; i < n; i++) {
//         printf("  %d  ", arr[i]);
//     }
//     printf("\n");
// }

// int main() {
//     int arr[] = {9, 0, 1, 4, 8, 4, 2, -8};
//     int n = sizeof(arr) / sizeof(arr[0]);

//     printf("Original array:\n");
//     printArray(arr, n);

//     // Call the sorting function
//     insertion_sort(arr, n);

//     printf("\nSorted array:\n");
//     printArray(arr, n);

//     return 0;
// }

// // 🔥 Your insertion_sort logic goes here
// void insertion_sort(int arr[], int n) {

//     for (int i=1;i<n;i++){
//        int j=i-1;
//         int key=arr[i];
//        while(j>=0&&arr[j]>key){
//             arr[j+1]=arr[j];
//             j--;
//        }
//        arr[j+1]=key;

//     }

    
// }



#include<stdio.h>

typedef struct{
    int data;
    struct Node *next;
}


