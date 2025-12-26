#include <stdio.h>
int main(){
    
    int n[10];
    int distinctnum[10];
    int count=0;

    printf("Enter 10 numbers: ");
    for(int i=0;i<10;i++){
        scanf("%d",&n[i]);
    }
    
    for(int i=0;i<10;i++){
        int newNum=1;
        for(int j=0;j<count;j++){
            if(n[i]==distinctnum[j]){ // checking if the input we entered is equal to the num stored in distinctnum.
                newNum=0;
                break;
            }
        }
        //if the number is  new number it count and store it.
        if(newNum==1){
            distinctnum[count]=n[i];//stores new number
            count+=1;
        }
    }
        printf("The number of distinct number is %d \n",count);
        printf("The distinct numbers are: ");
        for(int i=0;i< count;i++){
            printf("%d ",distinctnum[i]);
        }

return 0;
}