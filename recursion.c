// #include <stdio.h>

// void print(int n){
//     if(n>5)
//         return;
//     printf("%d\n",n);
//     print(n+1);
// }
// int main(){
//     print(1);
// }





// #include <stdio.h>

// int fib(int n){
//     if(n==0){
//         return 0;
//     }
//     else if(n==1){
//         return 1;
//     }
//     else{
//         return fib(n-1) + fib(n-2);
//     }

// }

// int main(){
//     int i,n;
//     printf("Enter the nth term: ");
//     scanf("%d",&n);

//     for(i=0;i<n;i++){
//         printf("%d\n",fib(i));
//     }
//     return 0;
// }




#include <stdio.h>
#include <string.h>

void reverse(char str[], int index){
    if(index<0){
        return ;

    }
    printf("%c",str[index]);
    reverse(str,index-1);
}
int main(){
    char str[] = "Hello";
    reverse(str,strlen(str)-1);
    
}

// Hello