#include<stdio.h>
#include <stdbool.h>
int main()
{
    int sizeR = 5;
    int sizeC = 10;
    bool match;
    int matchCount=0;
    float suspect[sizeC];
    float criminals[sizeR][sizeC];

    
    printf("Enter the 10 chromosomes of the suspect separated by spaces: \n");
    for (int j = 0; j < sizeC; j++)
        {
            scanf(" %f", &suspect[j]);
        }
    
    FILE *fp;

    fp=fopen("dna_input.txt","r");

    if(fp==NULL){
        printf("File not found!!");
        return 1;
    }
   
    //taking input from dna_input file
    for (int i = 0; i < sizeR; i++) {
        for (int j = 0; j <sizeC; j++){
            fscanf(fp," %f", &criminals[i][j]);
        }
    }
    fclose(fp);


   
    for (int i = 0; i < sizeR; i++){
        match =true;
        for(int j=0;j<sizeC;j++){
            if (criminals[i][j]!=suspect[j]){
                match = false;   
            }
        }
        if(match==false)
        {
            printf("\n suspect profile doesnot match with criminal profile %d \n",i+1);
        }
        else
        {
            printf("\n suspects profile matches with criminal profile %d.\n",i+1);
                    //counting total matched dna if it returns match=true
            matchCount+=1; 
                  
        }
    }
    
    printf("\n Suspect's chromosome matches with the criminal profile %d",matchCount);
  

    return 0;
}