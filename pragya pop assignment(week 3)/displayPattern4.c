#include<stdio.h>
int main(){
    for(int i=6;i>=0;i--){
        for(int j=6-i;j>=1;j--){
            printf(" ");
        }
        for(int k=i;k>=1;k--){
            printf("%d",k);
        }
        printf("\n");
    }
    return 0;
}