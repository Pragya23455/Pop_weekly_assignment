#include<stdio.h>
int main(){
    char sen[100];
    char vowels[10]={'a','e','i','o','u','A','E','I','O','U'};
    char consonent=0,vowel=0;
    printf("enter the sentence: ");


    scanf("%[^\n]",sen);
    //i<letters[i]!='\0': loops run until character is not null character
    for(int i=0;i<sen[i]!='\0';i++){
         //it is done because it helps to not to count space in sentance.
         if(sen[i]>='A' && sen[i]<='Z' || sen[i]>='a' && sen[i]<='z')
        {
        int isvowel=0;
        for(int j=0;j<10;j++){
            if(sen[i]==vowels[j]){
                isvowel=1;
                vowel++;
            }
        }
     
        if(isvowel==0){
        consonent++;
        }
      }
    }

    printf("Vowels: %d\n", vowel);
    printf("Consonents: %d\n", consonent);
    return 0;
}