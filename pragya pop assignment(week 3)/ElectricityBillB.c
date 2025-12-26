#include <stdio.h>

int main()
{
    FILE * fp;
    int a,b,c,d;
    fp = fopen("billInput.txt","r");

    if(fp==NULL)
    {
        printf("File not found.");
        return 1;
    }

    printf("Electricity Bill: \n");
   
    for (int i=1;i<=7;i++)
    { 
        fscanf(fp,"%d %d %d %d",&a,&b,&c,&d);
        printf("%d %d %d %d\n",a,b,c,d);
    }

    fclose(fp);
    return 0;
}