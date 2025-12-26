#include<stdio.h>
int main(){
    int employees[8][7];
    int totalhrs[8];
    int tempTotal=0;

    for (int i=0;i<8;i++){
         printf("Enter the seven days working hours of employee %d:",i+1);
         for(int j=0;j<7;j++){
            scanf("%d",&employees[i][j]);
         }         
    }
    
    
    for (int i=0;i<8;i++){
        totalhrs[i]=0;
         for(int j=0;j<7;j++){
            totalhrs[i]+=employees[i][j]; // adding total working hours of each employees
         }  
    }
   //sorting employees working hour in decreasing order
    for (int i=0;i<8;i++){
         for(int j=i+1;j<7;j++){
            if(totalhrs[i]<totalhrs[j]){
                tempTotal=totalhrs[i];
                totalhrs[i]=totalhrs[j];
                totalhrs[j]=tempTotal;
            }
        }
    }

    for (int i=0;i<8;i++){
        printf("The total working hours of employee %d is: %d \n",i+1,totalhrs[i]);
    }
return 0;
}   