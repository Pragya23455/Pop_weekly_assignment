#include<stdio.h>
int main(){
    for(int i=0;i<=6;i++){
        for(int j=1;j<=6-i;j++){
            printf(" ");
        }
        for(int k=i;k>=1;k--){
            printf("%d",k);
        }
        printf("\n");
    }
    return 0;
}
