#include <stdio.h>
FILE *fp;
int main() {
    char firstWord[20]; 
    char secondWord[20];
    int num;
   
    fp = fopen("inputFile.txt", "r");

    if(fp== NULL){
        printf("File not found. \n");
        return 1;
    }
    printf("Reads two words and an integer from file \n");
   
   fscanf(fp, "%s %s %d", firstWord, secondWord, &num);
   printf("Displays back what has been read from input file:\n");
   printf("%s %s \n%d \n", firstWord, secondWord, num);

    fclose(fp);

    return 0;
 }