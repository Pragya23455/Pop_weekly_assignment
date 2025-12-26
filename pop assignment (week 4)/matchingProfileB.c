#include<stdio.h>
#include <stdbool.h>
int main()
{
    int sizeR = 3;
    int sizeC = 10;
    bool match;
    int matchCount=0;

    float suspect[sizeC];
    float criminals[sizeR][sizeC];// declaring criminal array

    // read 10 input values into suspect array from keyboard
    printf("Enter the 10 chromosomes of the suspect separated by spaces: \n");
    for (int j = 0; j < sizeC; j++)
        {
            scanf(" %f", &suspect[j]);
        }

    // read multiple profiles of 10 values into criminals array from the keyboard
    for (int i = 0; i < sizeR; i++) {
        printf("Enter the 10 chromosomes of the %dth criminal: \n", i+1);
        // read 10 input values of a criminal into criminals array from the keyboard
        for (int j = 0; j <sizeC; j++){
            scanf(" %f", &criminals[i][j]);
        }
    }

    // matching two profiles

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
            printf("\n suspects profile matches with criminal profile %d.\n",+i+1);
                    //counting total matched dna if it returns match=true
            matchCount+=1;           
        }
    }
    
    printf("\n Suspect's chromosome matches with the criminal profile %d",matchCount);

    return 0;
}