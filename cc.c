// #include <stdio.h>

// int main() {
//     int i = 1;
//     do{
//         printf("%d\n",i);
//         i++;
//     }while(i<=9);
//     return 0;
// }


// #include <stdio.h>

// int main() {
//     setbuf(stdout,NULL);
//     int i,j, n=5;
//     for(i=1; i<=n;i++){
//         for(j=1; j<=n; j++){
//             if(i==1 || i==n || j==1 || j==n){
//                 printf("*");
//                 fflush(stdout);
//             }
//             else
//                 printf(" ");
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>

// int main() {
//     int i,j,k,n=4;
//     for(i=1; i<=n; i++){
//         for(j=1; j<=n-i; j++){
//             printf(" ");
//         }
//         for(k=1; k<=i; k++){
//             printf("%d ",i);
//         }
//         printf("\n");
//     }
// }



// #include <stdio.h>

// int main() {
//     int i, j, n=4;
//     // rows
//     for(i=1;i<=n;i++){
//         // numbers
//         for(j=1;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }

// 1
// 12
// 123
// 1234

// 1234
// 123
// 12
// 1


// #include <stdio.h>

// int main() {
//     int i,j, n=4;
//     for(i=n;i>=1;i--){
//         for(j=1;j<=i;j++){
//             printf("%d",j);
//         }
//         printf("\n");
//     }
// }



// #include <stdio.h>

// int main() {
//     int i,j,n=4, num=1;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("%d",num);
//             num++;
//         }
//         printf("\n");
//     }
// }





// #include <stdio.h>
//     int main() {
//         int i,j,n=4;
//         for(i=1;i<=n;i++){
//             for(j=1;j<=i;j++){
//                 if((i+j)%2 == 0)
//                     printf("1");
//                 else    
//                     printf("0");
//             }
//             printf("\n");
//         }
        
//     }


// #include <stdio.h>

// int main() {
//     int i,j,k,n=4;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf("  ");
//         }
//         for(j=i;j>=1;j--){
//             printf("%d ",j);
//         }
//         for(k=2;k<=i;k++){
//             printf("%d ",k);
//         }
//         printf("\n");
//     }
// }


// #include <stdio.h>

// int main(){
//     int i;
//     int arr[4] = {10,20,30,40};
//     for(i=0;i<4;i++){

//         printf("%d\n",arr[i]);
//     }

    
//     return 0;
// }


// sum

// #include <stdio.h>

// int main(){
//     int i,sum=0;
//     int arr[5];
//     printf("Enter 5 numbers:");
//     for(i=0;i<5;i++){
//          scanf("%d",&arr[i]);
//     }
//     for(i=0;i<5;i++){
//         sum = sum + arr[i];

//     }
//     printf("Sum = %d",sum);
//     return 0;
// }


// largest number

// #include <stdio.h>

// int main(){
//     int i,arr[5],max;
//     printf("enter numbers:");
//     for(i=0;i<5;i++){
//         scanf("%d",&arr[i]);
//     }
//     max = arr[0];
//     for(i=1;i<5;i++){
//         if(arr[i]> max)
//             max = arr[i];
//     }
//     printf("largest number = %d",max);

//     return 0;
// }
// search a number(Linear search)

// #include <stdio.h>

// int main(){
//     int i,arr[5]={12,45,77,49,75};
//     int key = 4;
//     int found = 0;
//     for(i=0;i<5;i++){
//         if(arr[i]==key){
//             printf("Element of an index is %d",i);
//             found = 1;
//             break;
//         }

//     }
//     if(!found){
//         printf("Not Found");
//     }
    

    
//     return 0;

// }


// reverse number

// #include <stdio.h>

// int main(){
//     int i, arr[5] = {10,20,30,40,50};
//     int temp;
//     int n=5;
//     for(i=0;i<n/2;i++){
//         temp = arr[i];
//         arr[i] = arr[n-1-i];
//         arr[n-1-i] = temp;
//     }
//     printf("reverse number is :");
//     for(i=0;i<n;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }


// #include <stdio.h>

// int main(){
//     int i,arr[5]  = {1,2,3,4,5};
//     int temp;
//     temp = arr[0];
//     for(i=0;i<4;i++){
//         arr[i] = arr[i+1];
//     }
//     arr[4] = temp;
//     for(i=0;i<5;i++){
//         printf("%d ",arr[i]);
//     }
//     return 0;
// }



// #include <stdio.h>
// #include <string.h>

// int main(){
//     char arr[] = "abc";
//     int i,j,k;
//     int n = strlen(arr);
//     printf("string is :%s",arr);
//     for(i=0;i<n;i++){
//         for(j=i;j<n;j++){
//             for(k=i;k<=j;k++){
//                 printf("%c",arr[k]);
//             }
//             printf("\n");
//         }
//     }
//     return 0;
// }


