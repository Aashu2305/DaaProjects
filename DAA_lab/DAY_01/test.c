#include<stdio.h>

void duplicate(int arr[],int n,int *value,int *times,int *dup){
    int freq[n];
    int count=0;
    *dup=0;
    *times=0;
    for(int i=0;i<n;i++){
        freq[i]=1;
    }

    for(int i=0;i<n;i++){

        if(freq[i]==0)continue;

        count=1;
        
            for(int j=i+1;j<n;j++){
                if(arr[i]==arr[j]){
                    freq[j]=0;
                    count++;
                }
            }
            if(count>1){
                (*dup)++;
            }

            if(count>*times){
                *times=count;
                *value=arr[i];
            }
            count=0;
        
    }
    

}

int main(){

    printf("program to find the repeated number \n\n");

    int arr[]={1,2,1,1,3,8,8,9,0,0,2,0,0,0};

    int n=sizeof(arr)/sizeof(arr[0]);

    int value=0;
    int times=0;
    int dup=0;

    duplicate(arr,n,&value,&times,&dup);

    printf("%d is most repeated by %d times and there are %d duplicates available",value,times,dup);
}








// #include <stdio.h>

// void duplicate(int arr[], int n, int *mostRepeated, int *maxFreq, int *totalDuplicates);  // function prototype

// int main() {
//     printf("Program to find the most repeated number and total unique duplicates\n\n");

// int arr[]={1,2,1,1,3,8,8,9,0,0,2,0,0,0};    int n = sizeof(arr) / sizeof(arr[0]);

//     int mostRepeated;
//     int maxFreq;
//     int totalDuplicates;

//     duplicate(arr, n, &mostRepeated, &maxFreq, &totalDuplicates);

//     printf("🔁 The most repeated number is: %d\n", mostRepeated);
//     printf("📈 It is repeated %d times\n", maxFreq);
//     printf("📊 Total number of unique duplicate numbers: %d\n", totalDuplicates);

//     return 0;
// }

// void duplicate(int arr[], int n, int *mostRepeated, int *maxFreq, int *totalDuplicates) {
//     int freq[n];
//     for (int i = 0; i < n; i++) {
//         freq[i] = 1;
//     }

//     *mostRepeated = arr[0];
//     *maxFreq = 1;
//     *totalDuplicates = 0;

//     for (int i = 0; i < n; i++) {
//         if (freq[i] == 0) continue;

//         int count = 1;
//         for (int j = i + 1; j < n; j++) {
//             if (arr[i] == arr[j]) {
//                 count++;
//                 freq[j] = 0;  // mark as visited
//             }
//         }

//         if (count > 1) {
//             (*totalDuplicates)++;  // one more unique number is duplicated
//         }

//         if (count > *maxFreq) {
//             *maxFreq = count;
//             *mostRepeated = arr[i];
//         }
//     }
// }
