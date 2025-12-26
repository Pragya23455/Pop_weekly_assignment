#include<stdio.h>
int main(){
    int size=10;
    float num[size];

    printf("Enter 10 numbers:");
    for(int i=0;i<size;i++){
        scanf("%f",&num[i]);
    }

    float smallestNum=num[0];
    //checking if the input is smaller than the current value of smallestNum.
    for(int i=0;i<size;i++){
        if(num[i]<smallestNum){
            smallestNum=num[i];
        }
    }
    printf("The minimum number is %.2f",smallestNum);
}