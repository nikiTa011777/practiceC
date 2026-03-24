// #include <stdio.h>

// int main(){
//     int arr[5]= {9,3,7,2,5};
//     int i,j,temp,n=4;
//     for(i=0;i<n-1;i++){
//         for(j=i+1;j<n;j++){
//             if(arr[i]>arr[j]){
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
//     printf("ascending order: \n");
//     for(i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }

//     printf("\ndescending order: \n");
//     for(i=n-1;i>=0;i--){
//         printf("%d ",arr[i]);
//     }


//     return 0;
//     }



// #include <stdio.h>
// #include <string.h>

// int main() {
//     char arr[] = "ahCbB";
//     int i,j;
//     int n = strlen(arr);
//     char temp;
//     for(i=0;i<n-1;i++){
//         for(j=i+1;j<n;j++){
//             if(arr[i]> arr[j]){
//                 temp = arr[i];
//                 arr[i] = arr[j];
//                 arr[j] = temp;
//             }
//         }
//     }
//     printf("Ascending order : \n");
//     for(i=0;i<=n-1;i++){
//         printf("%c",arr[i]);
//     }

//     printf("\nDecending order : \n");
//     for(i=n-1;i>=0;i--){
//         printf("%c",arr[i]);
//     }

//     return 0;
// }


// #include <stdio.h>
// #include <string.h>

// int main() {
//     char words[3][30] = {"banana", "apple", "mango"};
//     char temp[30];
//     int i,j;
//     for(i=0;i<3-1;i++){
//         for(j=i+1;j<3;j++){
//             if(strcmp(words[i],words[j])>0){
//                 strcpy(temp,words[i]);
//                 strcpy(words[i],words[j]);
//                 strcpy(words[j], temp);
//             }
//         }
//     }
//     printf("Ascending order : \n");
//     for(i=0;i<3;i++){
//         printf("%s ",words[i]);
//     }

//     printf("\nDescending order : \n");
//     for(i=2;i>=0;i--){
//         printf("%s ",words[i]);
//     }

//     return 0;
// }

