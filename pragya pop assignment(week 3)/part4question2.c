#include <stdio.h>
int main()
{ 
    FILE * fp;
    fp = fopen("occurrenceCount.txt","r");
    int n[10];  
    int largest=n[0], occurrenceCount =0;
    if (fp==NULL)
    {
        printf("File not found.");
        return 1;
    }
 
    for(int i =0;i<n[10];i++)
    {
        fscanf(fp,"%d",&n[i]);
       
        if(n[i]==0)
        {
            break;
        }
        if (largest<n[i])
        {
            largest = n[i];
        }
    }

    for(int i = 0; i<n[10];i++)
    {
        if(n[i]==0)
        {
            break;
        }
        if(largest== n[i])
        {
            occurrenceCount++;
        }
    }

    printf("Largest number: %d\n",largest);
    printf("Largest number occurrence: %d\n",occurrenceCount);
    fclose(fp);
    return 0;
}