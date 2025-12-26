#include<stdio.h>
int main(){
    int num;
    int sum=0;

    printf("Enter a number: ");
    scanf("%3d",&num);

    if(num>=100 && num<=999){
        sum+=num % 10;//num%10: gives the reminder and sum+=num%10:adds that digit to total sum
        num=num/10;// removes the last digit

        sum+=num % 10;
        num=num/10;
    
        sum+=num;
        printf("Sum of three digit integer is %d",sum);
    }else{
        printf("Enter a number between 100 to 999");
    }

    return 0;
}