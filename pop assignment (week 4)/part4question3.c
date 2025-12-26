#include<stdio.h>
int main(){
    float num[3][4];
    float sum=0;
    
    printf("Enter a 3 by 4 matrix: \n");
    for(int i=1; i<=3;i++){
        for(int j=1;j<=4;j++){
            scanf("%f",&num[i][j]);
        }
    }
    //calculating sum of each column
    for(int j=1;j<=4;j++){
        for(int i=1; i<=3;i++){
            sum+=num[i][j]; //sum=num[1][1]+num[2][1]+num[3][1]
        }
        printf("Sum of the element at column %d is %.2f \n",j,sum);
    }
return 0;
}