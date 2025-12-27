// write a programe to read a series of words from a terminal using scanf function 

#include<stdio.h>

int main()
{
    char word1[20] , word2[20], word3[20], word4[20] ;

    printf("Enter text :\n");

    scanf("%s %s", word1 , word2);
    scanf("%s",word3);
    scanf("%s",word4);

    printf("\n");
    printf("word1= %s\nword2 = %s\n", word1 , word2);
    printf("word3=%s\nword4 = %s\n", word3 , word4);

    return 0;
}