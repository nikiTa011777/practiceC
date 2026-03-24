// #include <stdio.h>

// void bubbleSort(int arr[],int n){
//     int i,j,temp;
//     for(i=0;i<n-1;i++){
//         for(j=0;j<n-i-1;j++){
//             if(arr[j]> arr[j+1]){
//                 temp = arr[j];
//                 arr[j] = arr[j+1];
//                 arr[j+1] = temp;
//             }
//         }
//     }
// }

// int main(){
//     int i;
//     int arr[5] = {2,7,9,1,4};

//     bubbleSort(arr,5);
//     printf("sorted array : ");
//     for(i=0;i<5;i++){
//         printf("%d ",arr[i]);
//     }

//     return 0;
// }







#include <stdio.h>

void selectionSOrt(int arr[], int n){
    int i,j,temp, minIndex;

    for(int i=0;i<n-1;i++){
        int mainIndex = i;

        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minIndex]){
                minIndex = j;
            }
        }

        int temp = arr[i];
        arr[i] = arr[minIndex];
        arr[minIndex] = temp;
    }
}

void printArray(int arr[], int n){
    for(int i=0;i<n;i++){
        printf("%d ",arr[i]);
    printf("\n");

    }
}

int main() {
    int arr[] = {54,25,13,22,11};
    int n = sizeof(arr)/sizeof(arr[0]);

    printf("originl array : ");
    printArray(arr,n);

    selectionSOrt(arr,n);
    printf("Sorted array : ");
    printArray(arr,n);

    return 0;
}

