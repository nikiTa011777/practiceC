// #include <stdio.h>

// int main() {
//     int i,j,k,n=4;
//     for(i=1;i<=n;i++){
//         for(j=1;j>=n-i-1;j--){
//             printf(" ");
//         }
    
//     for(k=1;k<=n;k++){
//         printf("*",k);
//     }
//     printf("\n");
    
// }
// }

// * * * *
//   * * * *
//    * * * *
//     * * * *



// #include <stdio.h>

// int main() {
//     int i,j,k,n=4;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=n-i;j++){
//             printf("  ");
//         }
//         for(k=1;k<=2*i-1;k++){
//             printf("* ");
//         }
//         printf("\n");
//     }
//     for(i=n-1;i>=1;i--){
//         for(j=1;j<=n-i;j++){
//             printf("  ");
//         }
//         for(k=1;k<=2*i-1;k++){
//             printf("* ");
//         }
//         printf("\n");
//     }
    
//     return 0;
// }



// #include <stdio.h>

// int main() {
//     int i,j,n=5;
//     for(i=1;i<=n;i++){
//         for(j=1;j<=i;j++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     return 0;
// }


// #include <stdio.h>

// int main(){
//     int i,j,k,n=5;
//     for(i=1;i<=n;i++){
//         for(k=1;k<=i;k++){
//             printf("*");
//         }
//         for(j=1;j<=2*(n-i);j++){
//             printf(" ");
//         }
//         for(k=1;k<=i;k++){
//             printf("*");
//         }
//         printf("\n");
//     }
//     for(i=n-1;i>=1;i--){
//         for(k=1;k<=i;k++){
//             printf("*");
//         }
//         for(j=1;j<=2*(n-i);j++){
//             printf(" ");
//         }
//         for(k=1;k<=i;k++){
//             printf("*");
//         }
//         printf("\n");
//     }

//     return 0;
// }


#include <stdio.h>

int main(){
    int i,j,n=5;
    for(i=n;i>=1;i--){
        for(j=1;j<=i;j++){
            printf("*");
        }

        printf("\n");

    }
    return 0;
}

// *****
// ****
// ***
// **
// *