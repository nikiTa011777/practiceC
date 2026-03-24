#include <stdio.h>

int main(){
    FILE *fp;
    fp = fopen("data.txt","w");
    fprintf(fp,"Hello Beautiful People");
    printf("Hello Hello world!");
    fclose(fp);
    return 0;
}