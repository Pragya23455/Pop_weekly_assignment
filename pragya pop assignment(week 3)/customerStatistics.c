#include <stdio.h>

int main()
{
    FILE * fp;
    int units;
    int heavyUser=0, regularUser=0, lightUser=0;
    fp = fopen("testInput.txt","r");

    if(fp==NULL)
    {
        printf("File not found");
        return 1;
    }
    //takes input from the units and prints until it reaches the end of file
    while((fscanf(fp,"%d",&units))!=EOF)
    {
        //checking the meter reading of each customer 
        if (units>=1000)
        {
            heavyUser++;
        }
        if (units>=500 && units<1000)
        {
            regularUser++;
        }
        if (units>0 && units<500)
        {
           lightUser++;
        }
         
    }
    printf("\nHeavy Users :%d\n",heavyUser);
    printf("Regular Users :%d\n",regularUser);
    printf("Light Users :%d\n", lightUser);

    fclose(fp);
    return 0;
}