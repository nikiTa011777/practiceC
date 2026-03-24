// #include <stdio.h>
// #include <string.h>

// int main(){
//     int i;
//     char arr[ ] = "Hello";
//     int n = strlen(arr);
//     printf("Orginal string is %s\n",arr);
//     printf("Reverese string is:  ");
//     for(i=n-1;i>=0;i--){
//         printf("%c",arr[i]);
//     }

//     return 0;
// }


#include <stdio.h>
#include <string.h>

int main(){
    int i,flag = 1;
    char arr[100];

    printf("Enter a string: ");
    scanf("%s",&arr);
    int n = strlen(arr);

    for(i=0;i<n/2;i++){
        if(arr[i] != arr[n-i-1]){
            flag = 0;
            break;
        }
    }
    if(flag == 1){
        printf("Is Palindrome");
    }
    else{
        printf("Is not Palindrome");
    }
    
    return 0;
}

// madam